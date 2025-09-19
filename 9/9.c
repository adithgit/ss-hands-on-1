/*
 =====================================================================
Name : 9.c
Author : Adithya Udayan
Description : Write a program to print the following information about a given file.
 a. inode
 b. number of hard links
 c. uid
 d. gid
 e. size
 f. block size
 g. number of blocks
 h. time of last access
 i. time of last modification
 j. time of last change  
Date: 15 August 2025
===========================================================================
 */

#include<stdio.h>
#include<sys/stat.h>
#include<time.h>
#include<unistd.h>
#include<stdlib.h>

int main(){
	struct stat fileStats;

	int res = stat("source.txt", &fileStats);

	if(res == -1){
		perror("file stat retrieval failed \n");
		exit(1);
	}

	printf("Details \n");
        printf("inode number: %ld \n", (long)fileStats.st_ino);
        printf("number of hard links: %ld \n", (long)fileStats.st_nlink);
        printf("UID: %d \n", fileStats.st_uid);
        printf("GID: %d \n", fileStats.st_gid);
        printf("size: %ld bytes \n", (long) fileStats.st_size);
        printf("block size: %ld bytes \n", (long) fileStats.st_blksize);
        printf("number of blocks: %ld \n", (long) fileStats.st_blocks);
        printf("time of last access: %s", ctime(&fileStats.st_atime));
        printf("time of last modification: %s", ctime(&fileStats.st_mtime));
        printf("time of last status change: %s", ctime(&fileStats.st_ctime));

    return 0;

}


/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/9$ ./9.out
Details 
inode number: 12063698 
number of hard links: 1 
UID: 1000 
GID: 1000 
size: 6 bytes 
block size: 4096 bytes 
number of blocks: 8 
time of last access: Sat Aug 23 21:19:27 2025
time of last modification: Sat Aug 23 21:19:29 2025
time of last status change: Sat Aug 23 21:19:29 2025

*/
