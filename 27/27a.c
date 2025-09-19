/*
 =====================================================================
Name : 27a.c
Author : Adithya Udayan
Description: write a program to execute ls -Rl by the following system calls
 a. execl  
Date: 26 August 2025
===========================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main(){
	printf("executing ls -Rl using execl\n");
        execl("/bin/ls", "ls", "-Rl", NULL);

	perror("execl faield\n");
	return 1;
}

/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/27$ ./27a.out
executing ls -Rl using execl
.:
total 20
-rw-rw-r-- 1 adithya adithya   482 Sep  6 18:47 27a.c
-rwxrwxr-x 1 adithya adithya 16040 Sep  6 18:47 27a.out
-rw-rw-r-- 1 adithya adithya     0 Sep  6 18:34 27b.c
-rw-rw-r-- 1 adithya adithya     0 Sep  6 18:34 27c.c
-rw-rw-r-- 1 adithya adithya     0 Sep  6 18:34 27d.c
-rw-rw-r-- 1 adithya adithya     0 Sep  6 18:34 27e.c

*/
