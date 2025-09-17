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
    int fd, fd_dup;
    char *msg1 = "Written using original FD (dup demo)\n";
    char *msg2 = "Written using dup FD\n";

    fd = open("dup_demo.txt", O_WRONLY | O_CREAT | O_APPEND, 0644);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    fd_dup = dup(fd); // Duplicate FD
    if (fd_dup < 0) {
        perror("dup");
        return 1;
    }

    write(fd, msg1, strlen(msg1));
    write(fd_dup, msg2, strlen(msg2));

    close(fd);
    close(fd_dup);

    printf("Check dup_demo.txt for appended content.\n");
    return 0;
}

/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 11a.c
isha@LAPTOP-C8H8KI4J:~$ gcc 11a.c -o 11
isha@LAPTOP-C8H8KI4J:~$ ./11

[dup()] File contents:
Hello from original FD
Hello from dup FD
Hello from original FD (dup)
Hello from duplicate FD (dup)
Hello from original FD (dup)
Hello from duplicate FD (dup)
*/