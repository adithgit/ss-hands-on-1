/*
 =====================================================================
Name : thirteen.c
Author : Adithya Udayan
Description: Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
verify whether the data is available within 10 seconds or not (check in $man 2 select).
Date: 15 August 2025
===========================================================================
 */

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/time.h>
#include<sys/select.h>

int main(){
	fd_set readfds;
	struct timeval tv;
	int returnVal;

	FD_ZERO(&readfds);
	FD_SET(0, &readfds); // 0 for std input
	tv.tv_sec = 10;
	tv.tv_usec = 0;

	returnVal = select(1, &readfds, NULL, NULL, &tv); // 1 = largest fd + 1

	if(returnVal == -1){
		perror("Error waiting for input\n");
		exit(1);
	}else if(returnVal == 0){
		printf("No data within 10 seconds\n");
		exit(0);
	}else{
		printf("data available within 10 seconds\n");
		char buffer[1024];
		int readSize = read(0, buffer, 1024);
		if(readSize > 0){
			buffer[readSize] = '\0';
			printf("Data : %s\n", buffer);
		}
	}


	return 0;
}
/*
Output
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/13$ ./13.out
d
data available within 10 seconds
Data : d

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/13$ ./13.out
No data within 10 seconds
*/
