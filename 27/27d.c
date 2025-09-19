/*
 =====================================================================
Name : 27d.c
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

#include <stdio.h>
#include <unistd.h>

int main() {
    printf("executing ls -Rl using execv\n");

    char *args[] = {"ls", "-Rl", NULL}; //pass args as array
    execv("/bin/ls", args);
    perror("execv failed");
    return 1;
}

/*
Output
executing ls -Rl using execv
.:
total 80
-rw-rw-r-- 1 adithya adithya   945 Sep  6 18:50 27a.c
-rwxrwxr-x 1 adithya adithya 16040 Sep  6 18:47 27a.out
-rw-rw-r-- 1 adithya adithya  1170 Sep  6 18:51 27b.c
-rwxrwxr-x 1 adithya adithya 16048 Sep  6 18:50 27b.out
-rw-rw-r-- 1 adithya adithya  1087 Sep  6 19:18 27c.c
-rwxrwxr-x 1 adithya adithya 16096 Sep  6 19:18 27c.out
-rw-rw-r-- 1 adithya adithya   576 Sep  6 19:20 27d.c
-rwxrwxr-x 1 adithya adithya 16096 Sep  6 19:20 27d.out
-rw-rw-r-- 1 adithya adithya     0 Sep  6 18:34 27e.c
*/
