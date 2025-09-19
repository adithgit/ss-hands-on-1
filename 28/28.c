/*
 =====================================================================
Name : 28.c
Author : Adithya Udayan
Description: Write a program to get maximum and minimum real time priority.  
Date: 26 August 2025
===========================================================================
*/


#include<stdio.h>
#include<sched.h>

int main(){
	int max = sched_get_priority_max(SCHED_FIFO);
	int min = sched_get_priority_min(SCHED_FIFO);

	if(min < 0 || max < 0){
		printf("Error getting fifo priority\n");
		return 1;
	}

	printf("For sched fifo\n max priority : %d \n min priority : %d \n", max, min);

	max = sched_get_priority_max(SCHED_RR);
	min = sched_get_priority_min(SCHED_RR);

	if(min < 0 || max < 0){
		printf("error getting rr priority\n");
		return 1;
	}

	printf("For sched RR\n max priority : %d \n min priority : %d \n", max, min);
	return 0;
}

/*
Output
For sched fifo
 max priority : 99 
 min priority : 1 
For sched RR
 max priority : 99 
 min priority : 1 

*/

