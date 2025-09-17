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

    fd = open("test_lock.txt", O_WRONLY | O_CREAT, 0644);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    // Initialize lock
    lock.l_type = F_WRLCK;   // Write lock
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;        // Start of file
    lock.l_len = 0;          // Lock entire file

    printf("Trying to acquire write lock...\n");

    if (fcntl(fd, F_SETLKW, &lock) == -1) {
        perror("fcntl");
        close(fd);
        exit(1);
    }

    printf("Write lock acquired. Press Enter to release...\n");
    getchar();

    // Unlock
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);
    printf("Write lock released.\n");

    close(fd);
    return 0;
}
/*
OUTPUT:
isha@LAPTOP-C8H8KI4J:~$ ./16a
Trying to acquire write lock...
Write lock acquired. Press Enter to release...

Write lock released.
*/
