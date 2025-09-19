/*
 =====================================================================
Name : 27c.c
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
    printf("executing ls -Rl using execle\n");

    char *envp[] = { "PATH=/bin:/usr/bin", NULL };

    execle("/bin/ls", "ls", "-Rl", NULL, envp);

    perror("execle failed");
    return 1;
}

/*
Output

executing ls -Rl using execle
.:
total 60
-rw-rw-r-- 1 adithya adithya   945 Sep  6 18:50 27a.c
-rwxrwxr-x 1 adithya adithya 16040 Sep  6 18:47 27a.out
-rw-rw-r-- 1 adithya adithya  1170 Sep  6 18:51 27b.c
-rwxrwxr-x 1 adithya adithya 16048 Sep  6 18:50 27b.out
-rw-rw-r-- 1 adithya adithya   591 Sep  6 19:18 27c.c
-rwxrwxr-x 1 adithya adithya 16096 Sep  6 19:18 27c.out
-rw-rw-r-- 1 adithya adithya     0 Sep  6 18:34 27d.c
-rw-rw-r-- 1 adithya adithya     0 Sep  6 18:34 27e.c

*/
