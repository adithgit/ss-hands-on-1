
/*
 =====================================================================
Name : 18.c
Author : Adithya Udayan
Description: Write a program to perform Record locking.
 a. Implement write lock
 b. Implement read lock
Create three records in a file. Whenever you access a particular record, first lock it then modify/access to avoid race condition.
Date: 15 August 2025
===========================================================================
 */


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>

#define RECORD_SIZE 100

const char *FILENAME = "source.txt";
void init(int fd);
void setLock(int fd, int recordNum, int type);
void readRecord(int fd, int recordNum);
void writeRecord(int fd, int recordNum);


int main(){
	int fd;
	int recordNum;
	char operation;

	fd = open(FILENAME, O_RDWR | O_CREAT, 0744);

	if(fd == -1){
		perror("Error opening file\n");
		exit(1);
	}

	if(lseek(fd, 0 , SEEK_END) == 0){
		printf("Initializing file\n");
		init(fd);
	}

	printf("File read\n");

	while(1){
		printf("Enter record number (1, 2, or 3)), other number to exit\n");
		scanf("%d", &recordNum);
		
		getchar();

		if(recordNum < 1 || recordNum > 3){
			return 1;
		}

		printf("Enter operation ('r' for read, 'w' for write)\n");
		scanf("%c", &operation);

		switch(operation){
			case 'r':
				printf("Trying to get Read lock on record %d\n", recordNum);
				setLock(fd, recordNum, F_RDLCK);
				readRecord(fd, recordNum);
				setLock(fd, recordNum, F_UNLCK);
				break;
			case 'w':
				printf("Trying to get write lock on record %d\n", recordNum);
				setLock(fd, recordNum, F_WRLCK);
				writeRecord(fd, recordNum);
				setLock(fd, recordNum, F_UNLCK);
				break;
			default:
				printf("Invalid operation.\n");
				break;
		}
	}

	close(fd);
	return 0;
}


void init(int fd){
		char buffer[RECORD_SIZE];

		lseek(fd, 0, SEEK_SET);

		for(int i = 0; i < 3; i++){
			memset(buffer, ' ', RECORD_SIZE); //clear buffer
			snprintf(buffer, RECORD_SIZE -1 , "initial record for rcord %d", i+1);
			buffer[RECORD_SIZE - 1] = '\n';
			if(write(fd, buffer, RECORD_SIZE) == -1){
				perror("error initializing\n");
				close(fd);
				exit(1);
			}
		}

		printf("File initialized\n");
}


void setLock(int fd, int recordNum, int type){
	struct flock fl;
	fl.l_type = type;
	fl.l_whence = SEEK_SET;
	fl.l_start = (recordNum - 1) * RECORD_SIZE;
	fl.l_len = RECORD_SIZE;
	fl.l_pid = getpid();

	if(fcntl(fd, F_SETLKW, &fl) == -1){
		perror("lock set error\n");
		exit(1);
	}

	if(type == F_UNLCK){
		printf("process %d unlocked record %d\n", fl.l_pid, recordNum);
	}else{
		const char * lockName = (type == F_RDLCK ? "READ" : "WRITE");
		printf("process %d got %s lock on record %d\n", fl.l_pid, lockName, recordNum);
	}

}

void readRecord(int fd, int recordNum){
	char buffer[RECORD_SIZE + 1]; //+1 for null termination			
        off_t offset = (recordNum - 1) * RECORD_SIZE;


	if(lseek(fd, offset, SEEK_SET) == -1){
		perror("read error\n");
		return;
	}

	if(read(fd, buffer, RECORD_SIZE) == -1){
		perror("read error\n");
		return;
	}

	buffer[RECORD_SIZE] = '\0';

	printf("Text : %s\n", buffer);
}


void writeRecord(int fd, int recordNum){
	char readBuff[RECORD_SIZE + 1];
	char writeBuff[RECORD_SIZE];
	char inputBuff[RECORD_SIZE];

	off_t offset = (recordNum - 1) * RECORD_SIZE;

	if(lseek(fd, offset, SEEK_SET) == -1){
		perror("error lseek in writing\n");
		return;
	}

	if(read(fd, readBuff, RECORD_SIZE) == -1){
		perror("error reading before write\n");
		return;
	}

	readBuff[RECORD_SIZE] = '\0';
	printf("Current data in record : %s\n", readBuff);
	printf("Enter new text to write\n");
	int c;
	while((c = getchar()) != '\n' && c != EOF);
	fgets(inputBuff, sizeof(inputBuff), stdin);
	inputBuff[strcspn(inputBuff, "\n")] = 0;

	memset(writeBuff, ' ', RECORD_SIZE);
	snprintf(writeBuff, RECORD_SIZE - 1, "%s", inputBuff);
	writeBuff[RECORD_SIZE -1] = '\n';

	if(lseek(fd, offset, SEEK_SET) == -1){
		perror("lseek error while writing\n");
		return;
	}

	if(write(fd, writeBuff, RECORD_SIZE) == -1){
		perror("write error\n");
		return;
	}
	
	printf("Record updated \n");
}

/*
Output

First terminal 

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/18$ ./18.out
Initializing file
File initialized
File read
Enter record number (1, 2, or 3)), other number to exit
1
Enter operation ('r' for read, 'w' for write)
r
Trying to get Read lock on record 1
process 132206 got READ lock on record 1
Text : initial record for rcord 1
process 132206 unlocked record 1
Enter record number (1, 2, or 3)), other number to exit
1
Enter operation ('r' for read, 'w' for write)
r
Trying to get Read lock on record 1
process 132206 got READ lock on record 1
Text : this frm process 2
process 132206 unlocked record 1
Enter record number (1, 2, or 3)), other number to exit
2
Enter operation ('r' for read, 'w' for write)
w
Trying to get write lock on record 2
process 132206 got WRITE lock on record 2
Current data in record : initial record for rcord 2
Enter new text to write
this frm process 1
Record updated
process 132206 unlocked record 2
Enter record number (1, 2, or 3)), other number to exit
0

second terminal

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/18$ ./18.out
File read
Enter record number (1, 2, or 3)), other number to exit
1
Enter operation ('r' for read, 'w' for write)
w
Trying to get write lock on record 1
process 132233 got WRITE lock on record 1
Current data in record : initial record for rcord 1
Enter new text to write
this frm process 2
Record updated
process 132233 unlocked record 1
Enter record number (1, 2, or 3)), other number to exit
2
Enter operation ('r' for read, 'w' for write)
r
Trying to get Read lock on record 2
process 132233 got READ lock on record 2
Text : this frm process 1
process 132233 unlocked record 2
Enter record number (1, 2, or 3)), other number to exit
0

*/
