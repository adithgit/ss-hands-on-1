/*
 =====================================================================
Name : oneb.c
Author : Adithya Udayan
Description : Create the following types of a files using (i) shell command (ii) system call
 a. soft link (symlink system call)
 b. hard link (link system call)
 c. FIFO (mkfifo Library Function or mknod system call)

Date: 15 August 2025
===========================================================================
 */

#include<stdio.h>
#include<unistd.h>

int main(){
	const char * source = "fileloc/source.c";
	const char * target = "hardToSource.c";

	int result = link(source, target);

	if(result == 0){
		printf("link creation success\n");
	}else{
		printf("link creation failed\n");
	}

	return result;
}


/* 
============================================================
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/one$ ./oneb.out
link creation success

*/
