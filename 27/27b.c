/*
 =====================================================================
Name : 27b.c
Author : Adithya Udayan
Description: Write a program to execute ls -Rl by the following system calls
 a. execl
 b. execlp
 c. execle
 d. execv
 e. execvp 
Date: 26 August 2025
===========================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main() {
    printf("executing ls -Rl using execlp\n");
    execlp("ls", "ls", "-Rl", NULL); //searched inside path variables
    perror("execlp failed");
    return 1;
}

/*
Output
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/27$ cc 27b.c -o 27b.out
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/27$ ./27b.out
executing ls -Rl using execlp
.:
total 40
-rw-rw-r-- 1 adithya adithya   945 Sep  6 18:50 27a.c
-rwxrwxr-x 1 adithya adithya 16040 Sep  6 18:47 27a.out
-rw-rw-r-- 1 adithya adithya   572 Sep  6 18:50 27b.c
-rwxrwxr-x 1 adithya adithya 16048 Sep  6 18:50 27b.out
-rw-rw-r-- 1 adithya adithya     0 Sep  6 18:34 27c.c
-rw-rw-r-- 1 adithya adithya     0 Sep  6 18:34 27d.c
-rw-rw-r-- 1 adithya adithya     0 Sep  6 18:34 27e.c


*/
