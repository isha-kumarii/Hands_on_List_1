/*
==============================================================================================================
Name : Q11
Author : Isha Kumari
Description :  Write a program to open a file, duplicate the file descriptor and append the file with both the 
descriptors and check whether the file is updated properly or not. 
a. use dup 
b. use dup2 
c. use fcntl

Date: 02-09-2025
==============================================================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main() {
    int fd, fd_fcntl;
    char *msg1 = "Written using original FD (fcntl demo)\n";
    char *msg2 = "Written using fcntl FD\n";

    fd = open("fcntl_demo.txt", O_WRONLY | O_CREAT | O_APPEND, 0644);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    fd_fcntl = fcntl(fd, F_DUPFD, 50); // Duplicate into first free FD >= 50
    if (fd_fcntl < 0) {
        perror("fcntl");
        return 1;
    }

    write(fd, msg1, strlen(msg1));
    write(fd_fcntl, msg2, strlen(msg2));

    close(fd);
    close(fd_fcntl);

    printf("Check fcntl_demo.txt for appended content.\n");
    return 0;
}

/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 11c.c
isha@LAPTOP-C8H8KI4J:~$ gcc 11c.c -o 11c
isha@LAPTOP-C8H8KI4J:~$ ./11c
Check fcntl_demo.txt for appended content.
isha@LAPTOP-C8H8KI4J:~$ cat fcntl_demo.txt
Written using original FD (fcntl demo)
Written using fcntl FD
isha@LAPTOP-C8H8KI4J:~$
*/