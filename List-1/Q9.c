/*
==============================================================================================================
Name : Q9
Author : Isha Kumari
Description : . Write a program to print the following information about a given file. 
a. inode 
b. number of hard links 
c. uid 
d. gid 
e. size 
f. block size 
g. number of blocks 
h. time of last access 
i. time of last modification 
j. time of last change 

Date: 02-09-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <time.h>

int main(int argc, char *argv[]) {
    struct stat fileStat;

    if (argc != 2) {
        printf("Usage: %s <filename>\n", argv[0]);
        return 1;
    }

    // Get file stats
    if (stat(argv[1], &fileStat) < 0) {
        perror("stat");
        return 1;
    }

    // Printing information
    printf("File: %s\n", argv[1]);
    printf("a. Inode: %ld\n", (long)fileStat.st_ino);
    printf("b. Number of hard links: %ld\n", (long)fileStat.st_nlink);
    printf("c. UID: %d\n", fileStat.st_uid);
    printf("d. GID: %d\n", fileStat.st_gid);
    printf("e. Size: %ld bytes\n", (long)fileStat.st_size);
    printf("f. Block size: %ld bytes\n", (long)fileStat.st_blksize);
    printf("g. Number of blocks: %ld\n", (long)fileStat.st_blocks);

    // Convert timestamps to human-readable format
    printf("h. Last access time: %s", ctime(&fileStat.st_atime));
    printf("i. Last modification time: %s", ctime(&fileStat.st_mtime));
    printf("j. Last status change time: %s", ctime(&fileStat.st_ctime));

    return 0;
}



/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 9.c
isha@LAPTOP-C8H8KI4J:~$ gcc 9.c -o 9
isha@LAPTOP-C8H8KI4J:~$ ./ daemon.c
-bash: ./: Is a directory
isha@LAPTOP-C8H8KI4J:~$ ./9 daemon.c
File: daemon.c
a. Inode: 37664
b. Number of hard links: 1
c. UID: 1000
d. GID: 1000
e. Size: 187 bytes
f. Block size: 4096 bytes
g. Number of blocks: 8
h. Last access time: Tue Sep  2 04:37:50 2025
i. Last modification time: Thu Aug 28 08:53:58 2025
j. Last status change time: Thu Aug 28 08:53:58 2025
*/