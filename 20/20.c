
/*
 =====================================================================
Name : 20.c
Author : Adithya Udayan
Description : Write a simple program to execute in an infinite loop at the background. Go to /proc directory and
identify all the process related information in the corresponding proc directory. 
Date: 15 August 2025
===========================================================================
 */

int main() {
    printf("Running process with PID: %d\n", getpid());
    while (1) {
        sleep(15);
    }
    return 0;
}

/*
Output
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/MT2025012/20$ nice -n 10 ./20.out
Running process with PID: 23106
^Z
[1]+  Stopped                 nice -n 10 ./20.out
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/MT2025012/20$ ps -l -p 23106
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
0 T  1000   23106   22926  0  90  10 -   670 do_sig pts/2    00:00:00 20.out

*/
