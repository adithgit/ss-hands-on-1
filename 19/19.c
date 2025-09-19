
/*
 =====================================================================
Name : 19.c
Author : Adithya Udayan
Description: Write a program to find out time taken to execute getpid system call. Use time stamp counter.
Date: 15 August 2025
===========================================================================
*/
#include<stdio.h>
#include<stdint.h>
#include<unistd.h>
#include<inttypes.h>

static inline uint64_t rdtsc(){
	uint32_t lo, hi;

	__asm__ __volatile__("rdtsc" : "=a"(lo), "=d"(hi));
	return ((uint64_t)hi << 32) | lo;
}

int main(){
	uint64_t start, end;
	
	start = rdtsc();
	getpid();
	end = rdtsc();

	printf("Time for getpid() call : %"PRIu64"\n", end-start); //unisigned 64 bits
}
/*
Output 

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/19$ ./19.out 
Time for getpid() call : 33512

*/

