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
    int fd, fd_dup2;
    char *msg1 = "Written using original FD (dup2 demo)\n";
    char *msg2 = "Written using dup2 FD\n";

    fd = open("dup2_demo.txt", O_WRONLY | O_CREAT | O_APPEND, 0644);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    fd_dup2 = dup2(fd, 100); // Duplicate FD into FD=100 explicitly
    if (fd_dup2 < 0) {
        perror("dup2");
        return 1;
    }

    write(fd, msg1, strlen(msg1));
    write(fd_dup2, msg2, strlen(msg2));

    close(fd);
    close(fd_dup2);

    printf("Check dup2_demo.txt for appended content.\n");
    return 0;
}

/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 11b.c
isha@LAPTOP-C8H8KI4J:~$ gcc 11b.c -o 11b
isha@LAPTOP-C8H8KI4J:~$ ./11b
Check dup2_demo.txt for appended content.
isha@LAPTOP-C8H8KI4J:~$ cat dep2_demo.txt
cat: dep2_demo.txt: No such file or directory
isha@LAPTOP-C8H8KI4J:~$ cat dup2_demo.txt
Written using original FD (dup2 demo)
Written using dup2 FD
*/