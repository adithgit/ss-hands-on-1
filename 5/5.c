/*
 =====================================================================
Name : 5.c
Author : Adithya Udayan
Description : Write a program to create five new files with infinite loop. Execute the program in the background
and check the file descriptor table at /proc/pid/fd. 
Date: 15 August 2025
===========================================================================
 */





#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<fcntl.h>
#include<sys/stat.h>


int main(){
	int fd;
	char fileName[10];

	for(int i = 1; i <= 5; i++){
		sprintf(fileName, "%d.txt", i);

		fd = creat(fileName, 0777);
		if(fd == -1){
			printf("Error creating :w%d.txt", i);
			exit(1);
		}

		printf("File %d.txt created\n", i);
	}


	printf("PID : %d \n", getpid());

	while(1);

	return 1;
}

/*
Output

adithya@adithya-GF63-Thin-9SCXR:/proc/28985/fd$ ls -l
total 0
lrwx------ 1 adithya adithya 64 Sep  7 01:56 0 -> /dev/pts/1
lrwx------ 1 adithya adithya 64 Sep  7 01:56 1 -> /dev/pts/1
lrwx------ 1 adithya adithya 64 Sep  7 01:56 2 -> /dev/pts/1
l-wx------ 1 adithya adithya 64 Sep  7 01:56 3 -> /home/adithya/Desktop/ss/Programs/5/1.txt
l-wx------ 1 adithya adithya 64 Sep  7 01:56 4 -> /home/adithya/Desktop/ss/Programs/5/2.txt
l-wx------ 1 adithya adithya 64 Sep  7 01:56 5 -> /home/adithya/Desktop/ss/Programs/5/3.txt
l-wx------ 1 adithya adithya 64 Sep  7 01:56 6 -> /home/adithya/Desktop/ss/Programs/5/4.txt
l-wx------ 1 adithya adithya 64 Sep  7 01:56 7 -> /home/adithya/Desktop/ss/Programs/5/5.txt

*/
