/*
==============================================================================================================
Name : Q16
Author : Isha Kumari
Description : 16. Write a program to perform mandatory locking. 
a. Implement write lock 
b. Implement read lock

Date: 2-09-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    struct flock lock;
    int fd;

    fd = open("test_lock.txt", O_RDONLY);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    // Initialize lock
    lock.l_type = F_RDLCK;   // Read lock
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;        // Start of file
    lock.l_len = 0;          // Lock entire file

    printf("Trying to acquire read lock...\n");

    if (fcntl(fd, F_SETLKW, &lock) == -1) {
        perror("fcntl");
        close(fd);
        exit(1);
    }

    printf("Read lock acquired. Press Enter to release...\n");
    getchar();

    // Unlock
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);
    printf("Read lock released.\n");

    close(fd);
    return 0;
}
/*
OUPUT:
isha@LAPTOP-C8H8KI4J:~$ nano Q16b.c
isha@LAPTOP-C8H8KI4J:~$ gcc Q16b.c -o 16b
isha@LAPTOP-C8H8KI4J:~$ ./16b
Trying to acquire read lock...
Read lock acquired. Press Enter to release...

Read lock released.
*/
