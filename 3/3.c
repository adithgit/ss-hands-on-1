/*
 =====================================================================
Name : 3.c
Author : Adithya Udayan
Description : Write a program to create a file and print the file descriptor value. Use creat ( ) system call 
Date: 15 August 2025
===========================================================================
 */


#include<stdio.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<unistd.h>
#include<stdlib.h>


int main(){
	const char *path = "newfile.txt";
	mode_t mode = 0777;
	int fd = creat(path, mode);

	if(fd == -1){
		printf("File creation unsuccessful\n");
		exit(0);
	}

	printf("File descriptor : %d", fd);
	close(fd);
	return 1;
}


/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/3$ ./3.out
File descriptor : 3

*/
