/*
 =====================================================================
Name : 24.c
Author : Adithya Udayan
Description: Write a program to create an orphan process.  
Date: 26 August 2025
===========================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("child creation failed\n");
        exit(1);
    }

    if (pid == 0) {
        printf("child pid = %d\n", getpid());
        sleep(10);
        printf("child pid = %d after parent exits, new parent pid = %d\n", getpid(), getppid());
    }else{
        printf("parent pid = %d\n", getpid());
        printf("parent exiting\n");
        exit(0);
    }

    return 0;
}


/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/24$ ./24.out
parent pid = 210858
parent exiting
child pid = 210859
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/24$ child pid = 210859 after parent exits, new parent pid = 2365

*/
