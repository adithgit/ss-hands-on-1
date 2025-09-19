/*
 =====================================================================
Name : 30.c
Author : Adithya Udayan
Description:  Write a program to run a script at a specific time using a Daemon process
Date: 26 August 2025
===========================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <time.h>
#include <string.h>
#include <fcntl.h>

void create_daemon(){
	pid_t pid = fork();

	if(pid < 0){
		perror("fork failure\n");
		exit(1);
	}

	// make parent exit
	if(pid > 0){
		exit(0);
	}

	if(setsid() < 0) exit(1);

	umask(0);
	chdir("/");

	// Close all file descriptors
	close(STDIN_FILENO);
        close(STDOUT_FILENO);
        close(STDERR_FILENO);
}

int main(int argc, char* args[]){
	if(argc != 4){
		printf("Error: correct usage: %s <HH> <MM> <script_path>\n", args[0]);
		exit(1);
	}

	int target_hour = atoi(args[1]);
	int target_min = atoi(args[2]);
        char*script = args[3];

	create_daemon();

	while(1){
		time_t now = time(NULL);
		struct tm *t = localtime(&now);

		if(t->tm_hour = target_hour && t->tm_min == target_min){
			pid_t pid = fork();

			if(pid == 0){
				execl("/bin/sh", "sh", script, NULL);
				exit(0);
			}
			sleep(30);
		}
		sleep(30);
	}

	return 0;
}
/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/30$ ls
30.c  30.out  myscript.sh
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/30$ ./30.out 01 35 /home/adithya/Desktop/ss/Programs/30/myscript.sh
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/30$ ls
30.c  30.out  daemon_log.txt  myscript.sh
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/System Software /Programs/30$ cat daemon_log.txt
[Sun Sep  7 01:35:23 AM IST 2025] Script executed successfully by daemon.

*/
