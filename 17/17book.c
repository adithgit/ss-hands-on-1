
/*
 =====================================================================
Name : 17book.c
Author : Adithya Udayan
Description: Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit. Write a separate program, to
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
Date: 15 August 2025
===========================================================================
 */


#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main(){
	int fd = open("ticketFile.txt", O_RDWR, 0744);
	
	if(fd == -1){
		perror("Error opening ticket file \n");
		exit(0);
	}

	struct flock fl;
	fl.l_type = F_WRLCK;
	fl.l_whence = SEEK_SET;
	fl.l_start = 0;
	fl.l_len = 0;


	if(fcntl(fd, F_SETLKW, &fl) == -1){
		perror("Lock acquiring failed\n");
		exit(0);
	}

	int ticket;
	lseek(fd, 0, SEEK_SET);
	if(read(fd, &ticket, sizeof(ticket)) == -1){
                perror("Error reading ticket file\n");
                exit(0);
	}

	ticket++;
	lseek(fd, 0, SEEK_SET);
	if(write(fd, &ticket, sizeof(ticket)) == -1){
		perror("Error writing to ticket file\n");
		exit(0);
	}

	fl.l_type = F_UNLCK;
	if(fcntl(fd, F_SETLK, &fl) == -1){
		perror("Error releasing lock\n");
		close(fd);
		exit(0);
	}

	
	printf("Ticket No : %d generated\n", ticket);
	close(fd);
}

/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/17$ ./ticket.out
Ticket initialized
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/17$ ./book.out
Ticket No : 1 generated
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/17$ ./book.out
Ticket No : 2 generated
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/17$ ./book.out
*/
