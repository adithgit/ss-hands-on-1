/*
 =====================================================================
Name : 11.c
Author : Adithya Udayan
Description: Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
 a. use dup
 b. use dup2
 c. use fcntl
Date: 15 August 2025
===========================================================================
 */
#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main(){
	int fd = open("source.txt", O_WRONLY | O_CREAT | O_APPEND);

	if(fd == -1){
		perror("Error opening file\n");
		exit(1);
	}

	int fd2 = dup(fd);

	if(fd2 == -1){
		perror("Error duplicating fd using dup\n");
		exit(1);
	}

	int fd3 = dup2(fd, 10);

	if(fd3 == -1){
		perror("Error duplicating fd using dup2\n");
		exit(1);
	}

	int fd4 = fcntl(fd, F_DUPFD, 14);
	
	if(fd4 == -1){
		perror("Error duplicating fd using fcntl\n");
		exit(1);
	}

	printf("File descriptors \n fd:%d \n fd2:%d \n fd3:%d \n fd4:%d\n ", fd, fd2, fd3, fd4);
	close(fd);
	close(fd2);
	close(fd3);
	close(fd4);


	return 1;
}


/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/11$ cc 11.c -o 11.out
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/11$ ./11.out
File descriptors 
 fd:3 
 fd2:4 
 fd3:10 
 fd4:14

 */
