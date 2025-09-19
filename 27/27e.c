/*
 =====================================================================
Name : 27e.c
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
    printf("executing ls -Rl using execvp\n");
    char *args[] = {"ls", "-Rl", NULL};
    execvp("ls", args);

    perror("execvp failed");
    return 1;
}

/*
Output
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/27$ ./27e.out 
executing ls -Rl using execvp
.:
total 100
-rw-rw-r-- 1 adithya adithya   945 Sep  6 18:50 27a.c
-rwxrwxr-x 1 adithya adithya 16040 Sep  6 18:47 27a.out
-rw-rw-r-- 1 adithya adithya  1170 Sep  6 18:51 27b.c
-rwxrwxr-x 1 adithya adithya 16048 Sep  6 18:50 27b.out
-rw-rw-r-- 1 adithya adithya  1087 Sep  6 19:18 27c.c
-rwxrwxr-x 1 adithya adithya 16096 Sep  6 19:18 27c.out
-rw-rw-r-- 1 adithya adithya  1125 Sep  6 19:22 27d.c
-rwxrwxr-x 1 adithya adithya 16096 Sep  6 19:20 27d.out
-rw-rw-r-- 1 adithya adithya   568 Sep  6 19:45 27e.c
-rwxrwxr-x 1 adithya adithya 16096 Sep  6 19:45 27e.out

*/
