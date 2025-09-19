/*
 =====================================================================
Name : 29.c
Author : Adithya Udayan
Description: Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,
SCHED_RR).  
Date: 26 August 2025
===========================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <sched.h>
#include <unistd.h>
#include <errno.h>
void print_policy(int policy){
	switch(policy) {
        case SCHED_OTHER: printf("SCHED_OTHER\n"); break;
        case SCHED_FIFO:  printf("SCHED_FIFO\n"); break;
        case SCHED_RR:    printf("SCHED_RR\n"); break;
        default:          printf("UNKNOWN\n"); break;
	}
}

int main(){
	pid_t pid = getpid();
	int policy = sched_getscheduler(pid);

	if(policy == -1){
		perror("error getting policy\n");
		exit(1);
	}

	printf("Current policy \n");
	print_policy(policy);

	struct sched_param param;
	param.sched_priority = sched_get_priority_max(SCHED_FIFO);

	if(sched_setscheduler(pid, SCHED_FIFO, &param) == -1){
		perror("Error setting new policy\n");
		exit(1);
	}

	printf("Scheduling policy changed to FIFO with priority %d\n", param.sched_priority);
	policy = sched_getscheduler(pid);
        printf("new policy: ");
        print_policy(policy);

	return 0;
}
/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/29$ sudo ./29.out
[sudo] password for adithya:
Current policy
SCHED_OTHER
Scheduling policy changed to FIFO with priority 99
new policy: SCHED_FIFO
*/
