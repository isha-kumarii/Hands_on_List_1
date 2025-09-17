/*
==============================================================================================================
Name : Q14
Author : Isha Kumari
Description : 14 Write a program to find the type of a file. a. Input should be taken from command line. b. program should be able to identify any type of a file.

Date: 02-09-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    struct stat fileStat;

    if (argc != 2) {
        fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
        return 1;
    }

    // Get file stats
    if (stat(argv[1], &fileStat) < 0) {
        perror("stat");
        return 1;
    }

    // Check file type
    if (S_ISREG(fileStat.st_mode))
        printf("%s is a Regular File\n", argv[1]);
    else if (S_ISDIR(fileStat.st_mode))
        printf("%s is a Directory\n", argv[1]);
    else if (S_ISCHR(fileStat.st_mode))
        printf("%s is a Character Device\n", argv[1]);
    else if (S_ISBLK(fileStat.st_mode))
        printf("%s is a Block Device\n", argv[1]);
    else if (S_ISFIFO(fileStat.st_mode))
        printf("%s is a FIFO (named pipe)\n", argv[1]);
    else if (S_ISLNK(fileStat.st_mode))
        printf("%s is a Symbolic Link\n", argv[1]);
    else if (S_ISSOCK(fileStat.st_mode))
        printf("%s is a Socket\n", argv[1]);
    else
        printf("Unknown file type for %s\n", argv[1]);

    return 0;
}


/*
Output:
/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 14.c
isha@LAPTOP-C8H8KI4J:~$ gcc 14.c -o 14
isha@LAPTOP-C8H8KI4J:~$ ./14 13.c
13.c is a Regular File
isha@LAPTOP-C8H8KI4J:~$
*/
*/
