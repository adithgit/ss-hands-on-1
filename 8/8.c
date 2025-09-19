/*
 =====================================================================
Name : 8.c
Author : Adithya Udayan
Description : Write a program to open a file in read only mode, read line by line and display each line as it is read.
Close the file when end of file is reached  
Date: 15 August 2025
===========================================================================
 */

#include <fcntl.h> 
#include <unistd.h> 
#include<stdio.h>
#include<stdlib.h>

int main(){

        int fd = open("source.txt", O_RDONLY);
        if (fd == -1) {
          perror("File opening failed\n");
          exit(1);
        }

	int readSize;
	char buffer[1024];
	char lineBuffer[1024];
	int line;
	while((readSize = read(fd, buffer, 1024)) > 0){
			for(int i = 0; i < readSize; i++){
			lineBuffer[line++] = buffer[i];
			if(buffer[i] == '\n'){
			write(1, lineBuffer, line);
			line = 0;
			}	
			}
	}

	if(line > 0){
	write(1, lineBuffer, line);
	}

	close(fd);

	return 1;

}

/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/8$ ./8.out
first line
second line
this is the third line
fourth line is this

*/

