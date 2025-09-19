/*
 =====================================================================
Name : 12.c
Author : Adithya Udayan
Description: Write a program to find out the opening mode of a file. Use fcntl.
Date: 15 August 2025
===========================================================================
 */


#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd = open("source.txt", O_RDWR | O_CREAT, 0644);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    int flags = fcntl(fd, F_GETFL);
    if (flags == -1) {
        perror("fcntl");
        close(fd);
        return 1;
    }

    int accessMode = flags & O_ACCMODE;

    if (accessMode == O_RDONLY) {
        printf("File opened in read-only mode\n");
    } else if (accessMode == O_WRONLY) {
        printf("File opened in write-only mode\n");
    } else if (accessMode == O_RDWR) {
        printf("File opened in read-write mode\n");
    }

    close(fd);
    return 0;
}

/*
Output
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/12$ ./12.out
File opened in read-write mode

*/
