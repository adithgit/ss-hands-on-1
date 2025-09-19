/*
 =====================================================================
Name : 22.c
Author : Adithya Udayan
Description: Write a program, open a file, call fork, and then write to the file by both the child as well as the parent processes. Check output of the file.  
Date: 15 August 2025
===========================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include<string.h>

int main(){
	int fd = open("source.txt", O_RDWR | O_CREAT | O_TRUNC, 0744);

	if(fd == -1){
		perror("error opening file \n");
		exit(1);
	}

	pid_t pid = fork();

	if(pid < 0){
		perror("error creating child\n");
		exit(1);
	}

	if(pid == 0){
		
		printf("Child writing to file\n");
		char * string = "this is child \n";

		write(fd, string, strlen(string));
	}else{
		
		printf("Parent writing to file\n");
		char * string = "this is parent \n";
		write(fd, string, strlen(string));
	}

	close(fd);
	return 0;
}

/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/22$ ./22.out
Parent writing to file
Child writing to file
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/22$ cat source.txt
this is parent
this is child

*/
