/*
 =====================================================================
Name : 26b.c
Author : Adithya Udayan
Description: Write a program to execute an executable program.
 a. use some executable program
 b. pass some input to an executable program. (for example execute an executable of $./a.out name)  
Date: 26 August 2025
===========================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        perror("usage is ./26b.out <full_program_path> [args...]\n");
        exit(1);
    }

    printf("This is the first process\n");

    execv(argv[1], &argv[1]);

    perror("execv failed");
    return 1;
}


/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/26$ ./26b.out b.out hellofrom26
This is the first process
argument from pervious process : hellofrom26

*/
