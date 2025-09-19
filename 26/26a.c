/*
 =====================================================================
Name : 26a.c
Author : Adithya Udayan
Description: Write a program to execute an executable program.
 a. use some executable program
 b. pass some input to an executable program. (for example execute an executable of $./a.out name)  
Date: 26 August 2025
===========================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>


int main(int argc, char* args[]){
	if(argc < 2){
		perror("Usage: ./26a.out  <program_name_with_full_path>\n");
		exit(1);
	}
	printf("This is the first process\n");


	char * inputargs[] = {args[1], NULL};
	execv(args[1], inputargs);

	perror("exec failed\n");
	return 1;
}


/*
Output
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/26$ ./26a.out a.out
This is the first process
This is the new process

*/
