/*
 =====================================================================
Name : onec.c
Author : Adithya Udayan
Description : Create the following types of a files using (i) shell command (ii) system call
 a. soft link (symlink system call)
 b. hard link (link system call)
 c. FIFO (mkfifo Library Function or mknod system call)

Date: 15 August 2025
===========================================================================
 */




#include<stdio.h>
#include<stdlib.h>
#include<sys/stat.h>
#include<sys/types.h>

int main(){
	const char * fifoPath = "fifoFile";

	int result = mkfifo(fifoPath, 0666);

	if(result == -1){
		printf("fifo pipe created\n");
	}else{
		printf("pipe creation failed\n");
	}

	return result;
}

/*
====================================================================
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/one$ ./onec.out
fifo pipe created

*/
 
