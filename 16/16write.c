/*
 =====================================================================
Name : sixteen.c
Author : Adithya Udayan
Description: write a program to perform mandatory locking.
 a. Implement write lock
 b. Implement read lock 
Date: 15 August 2025
===========================================================================
 */


#include<unistd.h>
#include<stdio.h>
#include<fcntl.h>
#include<stdlib.h>

int main(){
	int fd = open("source.txt", O_WRONLY);

	if(fd == -1){
		perror("Error opening file\n");
		exit(0);
	}

	struct flock fl;
        fl.l_type = F_WRLCK; // Set the lock type to write
        fl.l_whence = SEEK_SET; // Start from the beginning of the file
        fl.l_start = 0; // Lock from the start
        fl.l_len = 0; // Lock the whole file
        if(fcntl(fd, F_SETLKW, &fl) == -1){
                perror("Error setting lock\n");
                exit(1);
        }

        printf("Press enter to release the lock\n");
        getchar();

        fl.l_type = F_UNLCK;

        if(fcntl(fd, F_UNLCK, &fl) == -1){
                perror("Lock release failed\n");
                exit(0);
        }

        printf("Lock realeased\n");
        close(fd);
        return 0;
}


/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/sixteen$ ./write.out
Press enter to release the lock

Lock realeased

*/
