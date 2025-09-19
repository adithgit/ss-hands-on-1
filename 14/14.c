/*
 =====================================================================
Name : 14.c
Author : Adithya Udayan
Description: Write a program to find the type of a file.
 a. Input should be taken from command line.
 b. program should be able to identify any type of a file. 
Date: 15 August 2025
===========================================================================
 */

#include<stdlib.h>
#include<sys/stat.h>
#include<stdio.h>

int main(int argcount, char * argv[]){
	struct stat fileStat;

	if(argcount < 2){
		perror("wrong usage\n");
		exit(1);
	}

	if(lstat(argv[1], &fileStat) == -1){
		perror("Error fetching file info using lstat\n");
		exit(1);
	}


	if(S_ISREG(fileStat.st_mode)){
		printf("Regular file \n");
	}else if(S_ISDIR(fileStat.st_mode)){
		printf("Directory \n");
	}else if(S_ISLNK(fileStat.st_mode)){
		printf("Symbolic \n");
	}else if(S_ISCHR(fileStat.st_mode)){
		printf("Character device\n");
	}else if(S_ISBLK(fileStat.st_mode)){
		printf("Block device\n");
	}else if(S_ISFIFO(fileStat.st_mode)){
		printf("FIFO\n");
	}else if(S_ISSOCK(fileStat.st_mode)){
		printf("Socket\n");
	}

	return 0;
}



/*
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/14$ ./14.out source.txt
Regular file 
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/14$ ./14.out dis
Directory 
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/14$ ./14.out /dev/null
Character device
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/14$ ./14.out /dev/core
Symbolic 
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/14$ ./14.out pipe
FIFO
*/
