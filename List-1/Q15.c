/*
==============================================================================================================
Name : Q15
Author : Isha Kumari
Description : 15. Write a program to display the environmental variable of the user (use environ).

Date: 28-08-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern char **environ;

int main() {
    int i = 0;
    while (environ[i] != NULL) {
        if (strncmp(environ[i], "USER=", 5) == 0) {  // Check if star>            printf("USER: %s\n", environ[i] + 5);   // Print value af>            break;
        }
        i++;
    }
    return 0;
}
/*
    Output:
isha@LAPTOP-C8H8KI4J:~$ nano 15.c
isha@LAPTOP-C8H8KI4J:~$ nano 15.c
isha@LAPTOP-C8H8KI4J:~$ gcc 15.c -o 15
isha@LAPTOP-C8H8KI4J:~$ ./15
USER: isha

*/