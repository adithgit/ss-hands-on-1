/*
 =====================================================================
Name : 6.c
Author : Adithya Udayan
Description : Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls  
Date: 15 August 2025
===========================================================================
 */



#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

int main(){
	char buffer[100];
	
	int bufferRead = read(0, buffer, 100); // fd number, buffer, size
	
	if(bufferRead < 0){
		perror("Read failed\n");
		exit(1);
	}

	write(1, buffer, bufferRead);
	return 0;
}

/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/6$ ./6.out
this is stdin
this is stdin

*/
