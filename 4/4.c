/*
 =====================================================================
Name : 4.c
Author : Adithya Udayan
Description : Write a program to open an existing file with read write mode. Try O_EXCL flag also. 
Date: 15 August 2025
===========================================================================
 */






#include <stdio.h>
#include <fcntl.h>
#include <unistd.h> 
#include <sys/stat.h>
#include <stdlib.h>

int main(){
	int fd = open("newfile.txt", O_RDWR);

	if(fd == -1){
	printf("Error opening file\n");
	exit(1);
	}

	printf("File opened, file descriptor : %d\n", fd);
	close(fd);


	fd = open("other.txt", O_CREAT | O_EXCL, 0777);

	if(fd == -1){
	printf("Error oepning file with O_EXCL\n");
	exit(1);
	}

	printf("File opened with O_EXCL,  file descriptor: %d\n", fd);
	close(fd);

	return 1;

}

/*  
Output
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/4$ ./4.out
File opened, file descriptor : 3
File opened with O_EXCL,  file descriptor: 3
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/4$ ./4.out
File opened, file descriptor : 3
Error oepning file with O_EXCL

*/
