/*
 =====================================================================
Name : 21.c
Author : Adithya Udayan
Description:Write a program, call fork and print the parent and child process id. 
Date: 15 August 2025
===========================================================================
*/

#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>

int main(){
	
	int pid= fork();

	if(pid < 0){
		perror("child creation failed\n");
		return 1;
	}

	if(pid != 0){
		printf("Parent pid : %d\n", getpid());
	}else{
		printf("Child pid : %d\n", getpid());
	}

	return 0;
}
/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/21$ ./21.out
Parent pid : 184841
Child pid : 184842

*/
