/*
 =====================================================================
Name : 10.c
Author : Adithya Udayan
Description: Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
bytes (use lseek) and write again 10 bytes.
 a. check the return value of lseek
 b. open the file with od and check the empty spaces in between the data.
Date: 15 August 2025
===========================================================================
 */
#include<fcntl.h>
#include<sys/stat.h>
#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

int main(){
	int fd = open("source.txt", O_RDWR | O_TRUNC, 0700);
	char buf[] = "1234567890";

	if(fd == -1){
		perror("File opening failed\n");
		exit(1);
	}

	int writeSize = write(fd, buf, 10);

	if(writeSize != 10){
		perror("first writing failed\n");
		exit(1);
	}

	int seekSize = lseek(fd, 20, SEEK_CUR);

	printf("Seek position %d", seekSize);

	writeSize = write(fd, buf, 10);

        if(writeSize != 10){
                perror("second writing failed\n");
                exit(1);
        }

	close(fd);
}


/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/10$ ./10.out
Seek position 30
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/10$ od -c source.txt 
0000000   1   2   3   4   5   6   7   8   9   0  \0  \0  \0  \0  \0  \0
0000020  \0  \0  \0  \0  \0  \0  \0  \0  \0  \0  \0  \0  \0  \0   1   2
0000040   3   4   5   6   7   8   9   0
0000050
*/





