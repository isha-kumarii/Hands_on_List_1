/*
==============================================================================================================
Name : Q1.ii
Author : Isha Kumari
Description : 1. Create the following types of a files using (i) shell command (ii) system call 
b. hard link (link system call) 

Date: 20-08-2025
==============================================================================================================
*/

/*
    Shell Command:


*/
#include <unistd.h>
#include<stdio.h>

int main(){
        if(link("original.txt", "hardlink_sys.txt") == -1 ){
                perror("link");
                return 1;
        }
        printf("Hard link created successfully\n");
        return 0;
}



/*
Output :

isha@LAPTOP-C8H8KI4J:~$ nano hardlink.c
isha@LAPTOP-C8H8KI4J:~$ gcc hardlink.c -o harlink
isha@LAPTOP-C8H8KI4J:~$ ./hardlink
Hard link created successfully

*/