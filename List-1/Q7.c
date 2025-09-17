/*
==============================================================================================================
Name : Q7
Author : Isha Kumari
Description :7. Write a program to copy file1 into file2 ($cp file1 file2). 
Date: 20-08-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

#define BUF_SIZE 1024   // buffer size for copying

int main(int argc, char *argv[]) {
    int fd1, fd2;       // file descriptors
    ssize_t nread;
    char buffer[BUF_SIZE];

    if (argc != 3) {
        fprintf(stderr, "Usage: %s <source_file> <destination_file>\n", argv[0]);
        exit(1);
    }

    // Open source file for reading
    fd1 = open(argv[1], O_RDONLY);
    if (fd1 < 0) {
        perror("open source");
        exit(1);
    }

    // Open/create destination file for writing (truncate if exists)
    fd2 = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd2 < 0) {
        perror("open destination");
        close(fd1);
        exit(1);
    }

    // Copy data
    while ((nread = read(fd1, buffer, BUF_SIZE)) > 0) {
        if (write(fd2, buffer, nread) != nread) {
            perror("write");
            close(fd1);
            close(fd2);
            exit(1);
        }
    }

    if (nread < 0) {
        perror("read");
    }

    printf("File copied from %s to %s successfully.\n", argv[1], argv[2]);

    // Close files
    close(fd1);
    close(fd2);

    return 0;
}

/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 7.c
isha@LAPTOP-C8H8KI4J:~$ gcc 7.c -o 7
isha@LAPTOP-C8H8KI4J:~$ echo "HEllo World!" > file1.txt
isha@LAPTOP-C8H8KI4J:~$ ./7 file1.txt file2.txt
File copied from file1.txt to file2.txt successfully.
isha@LAPTOP-C8H8KI4J:~$ cat file2.txt
HEllo World!
isha@LAPTOP-C8H8KI4J:~$
*/