
/*
 =====================================================================
Name : 17ticket.c
Author : Adithya Udayan
Description: Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit. Write a separate program, to
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
Date: 15 August 2025
===========================================================================
 */


#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<stdlib.h>

int main(){
	int fd = open("ticketFile.txt", O_WRONLY | O_CREAT | O_TRUNC, 0744);

	if(fd == -1){
		perror("Error opening ticket file\n");
		exit(0);
	}

	struct flock fl;
        fl.l_type = F_WRLCK;
        fl.l_whence = SEEK_SET;
        fl.l_start = 0;
        fl.l_len = 0; 
        if(fcntl(fd, F_SETLKW, &fl) == -1){
                perror("Error setting lock\n");
                exit(1);
        }

	int ticket = 0;
	if(write(fd, &ticket, sizeof(ticket) == -1)){
		perror("Error setting initial ticket\n");
		close(fd);
		exit(0);
	}

	printf("Ticket initialized\n");
	close(fd);
	return 0;
}



/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/17$ ./17ticket.out 
Ticket initialized

*/
