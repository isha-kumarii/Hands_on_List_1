/*
==============================================================================================================
Name : Q12
Author : Isha Kumari
Description : 12. Write a program to find out the opening mode of a file. Use fcntl

Date: 02-09-2025
==============================================================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <filename>\n", argv[0]);
        return 1;
    }

    // Open the file in Read/Write + Append mode
    int fd = open(argv[1], O_RDWR | O_CREAT | O_APPEND, 0644);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    // Get the file status flags
    int flags = fcntl(fd, F_GETFL);
    if (flags < 0) {
        perror("fcntl");
        close(fd);
        return 1;
    }

    // Extract access mode (only lower 2 bits matter)
    int access_mode = flags & O_ACCMODE;

    printf("File: %s\n", argv[1]);

    if (access_mode == O_RDONLY)
        printf("Opened in: Read Only mode\n");
     else if (access_mode == O_WRONLY)
        printf("Opened in: Write Only mode\n");
    else if (access_mode == O_RDWR)
        printf("Opened in: Read/Write mode\n");


    close(fd);
    return 0;
}


/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 12.c
isha@LAPTOP-C8H8KI4J:~$ gcc 12.c -o 12
isha@LAPTOP-C8H8KI4J:~$ ./12 test.txt
File: test.txt
Opened in: Read/Write mode
File has: Append mode enabled
isha@LAPTOP-C8H8KI4J:~$
*/