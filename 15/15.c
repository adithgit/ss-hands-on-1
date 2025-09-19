/*
 =====================================================================
Name : 15.c
Author : Adithya Udayan
Description: Write a program to display the environmental variable of the user (use environ). 
Date: 15 August 2025
===========================================================================
 */



#include <stdio.h>
extern char **environ;

int main() {
    char **var = environ;

    printf("environment variables\n");
    while (*var) {
        printf("%s \n", *var);
        var++;
    }
    return 0;
}

/*
Output

adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/15$ cc 15.c -o 15.out
adithya@adithya-GF63-Thin-9SCXR:~/Desktop/ss/Programs/15$ ./15.out
environment variables
SHELL=/bin/bash 
SESSION_MANAGER=local/adithya-GF63-Thin-9SCXR:@/tmp/.ICE-unix/2588,unix/adithya-GF63-Thin-9SCXR:/tmp/.ICE-unix/2588 
QT_ACCESSIBILITY=1 
COLORTERM=truecolor 
XDG_CONFIG_DIRS=/etc/xdg/xdg-ubuntu:/etc/xdg 
XDG_MENU_PREFIX=gnome- 
GNOME_DESKTOP_SESSION_ID=this-is-deprecated 
GNOME_SHELL_SESSION_MODE=ubuntu 
SSH_AUTH_SOCK=/run/user/1000/keyring/ssh 
MEMORY_PRESSURE_WRITE=c29tZSAyMDAwMDAgMjAwMDAwMAA= 
XMODIFIERS=@im=ibus 
DESKTOP_SESSION=ubuntu 
GTK_MODULES=gail:atk-bridge 

*/
