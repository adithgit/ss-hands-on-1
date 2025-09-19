/*
 =====================================================================
Name : onea.c
Author : Adithya Udayan
Description : Create the following types of a files using (i) shell command (ii) system call
 a. soft link (symlink system call)
 b. hard link (link system call)
 c. FIFO (mkfifo Library Function or mknod system call)

Date: 15 August 2025
===========================================================================
 */


#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main(){
	const char *target = "fileloc/source.c";
	const char *source =  "linktosource.c";

	int result = symlink(target, source);

	if(result == 0){
		printf("soft link created\n");
	}else{
		printf("Soft link creation failed\n");
	}

	return result;
}

/*
===========================================================================

Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/one$ ./onea.out
soft link created

*/
