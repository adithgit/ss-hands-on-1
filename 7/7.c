
 /*
 =====================================================================
Name : 7.c
Author : Adithya Udayan
Description : Write a program to copy file1 into file2 ($cp file1 file2).  
Date: 15 August 2025
===========================================================================
 */



#include<stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <stdio.h>

int main(){

	char *source = "source.txt";
	char *dest = "dest.txt";
	int bytesRead, bytesWritten;
	char buffer[10];



	int fd1 = open(source, O_RDONLY);

	if(fd1 == -1){
		perror("Source file opening failed\n");
		exit(1);
	}

	int fd2 = open(dest, O_WRONLY | O_CREAT | O_TRUNC,  0777); //write || create || remove contents

	if(fd2 == -1){
		perror("Destination file opening failed\n");
		exit(1);
	}

	while((bytesRead = read(fd1, buffer, 10)) > 0){
		bytesWritten = write(fd2, buffer, bytesRead);
		if(bytesRead != bytesWritten){
		perror("Error writing contents\n");
		exit(1);
		}
	}

	close(fd1);
	close(fd2);

	printf("File copied\n");
	return 1;
}


/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/7$ cat dest.txt
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/7$ cat source.txt 
source text
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/7$ ./7.out 
File copied
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/7$ cat dest.txt
source text

*/

