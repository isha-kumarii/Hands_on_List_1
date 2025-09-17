/*
==============================================================================================================
Name : Q1.1
Author : Isha Kumari
Description : 1. Create the following types of a files using (i) shell command (ii) system call 
a. soft link (symlink system call) 
b. hard link (link system call) 
c. FIFO (mkfifo Library Function or mknod system call) 

Date: 20-08-2025
==============================================================================================================
*/

/*
    Shell Command
    ln -s original.txt softlink.txt

*/
#include <unistd.h>
#include <stdio.h>

int main() {
    if (symlink("original.txt", "softlink_sys.txt") == -1) {
        perror("symlink");
        return 1;
    }
    printf("Soft link created successfully!\n");
    return 0;
}

/*
Output :

isha@LAPTOP-C8H8KI4J:~$ gcc softlink.c -o softlink
isha@LAPTOP-C8H8KI4J:~$ ./softlink
Soft link created successfully!
isha@LAPTOP-C8H8KI4J:~$

*/