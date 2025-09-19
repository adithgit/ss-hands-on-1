/*
 =====================================================================
Name : 25.c
Author : Adithya Udayan
Description: Write a program to create three child processes. The parent should wait for a particular child (use waitpid system call).  
Date: 26 August 2025
===========================================================================
*/

#include<stdlib.h>
#include<unistd.h>
#include<stdio.h>
#include<sys/wait.h>

int main(){
	pid_t pid1, pid2, pid3;
	int status;
	
	pid1 = fork();
	if(pid1 == 0){
		printf("child1 pid : %d\n", getpid());
		sleep(3);
		exit(11);
	}

	pid2 = fork();
	if(pid2 == 0){
		printf("child2 pid : %d\n", getpid());
		sleep(3);
		exit(22);
	}

	pid3 = fork();
	if(pid3 == 0){
		printf("child3 pid : %d\n", getpid());
		sleep(3);
		exit(33);
	}

	pid_t waited = waitpid(pid2, &status, 0);//pid, exit info stored, flags
	if(waited == -1){
		perror("Waitpid failed \n");
		exit(0);
	}else{
		if(WIFEXITED(status)){
			printf("child process %d exited with exitcode %d\n", waited, WEXITSTATUS(status));
		}
	}

	while(wait(NULL) > 0); //reap remaining child processes;
	return 0;
}

/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/25$ ./25.out
child1 pid : 219847
child2 pid : 219848
child3 pid : 219849
child process 219848 exited with exitcode 22

*/
