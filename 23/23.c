/*
 =====================================================================
Name : 23.c
Author : Adithya Udayan
Description: Write a program to create a Zombie state of the running program.  
Date: 15 August 2025
===========================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(){
	pid_t pid;

	pid = fork();


	if(pid < 0){
		perror("Error creating child\n");
		exit(0);
	}

	if(pid != 0){
		printf("Parent process waiting with pid : %d\n", getpid());
		sleep(30);
		printf("Parent exited\n");
	}else{
		printf("Child process exited with pid : %d\n", getpid());
		exit(0);
	}

	return 0;
}


/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/23$ ./23.out
Parent process waiting with pid : 190995
Child process exited with pid : 190996
parent exited

------------------------------------------------
In another terminal while parent is waiting :-

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/23$ ps aux | grep Z+
adithya   190996  0.0  0.0      0     0 pts/1    Z+   11:45   0:00 [23.out] <defunct>

