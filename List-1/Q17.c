/*
==============================================================================================================
Name : Q17
Author : Isha Kumari
Description : 

Date: 20-08-2025
==============================================================================================================
*/
/* 17a.c */
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd;
    int ticket = 100;

    fd = open("ticket.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    write(fd, &ticket, sizeof(ticket));
    printf("Initialized ticket number = %d\n", ticket);

    close(fd);
    return 0;
}
/* 17b.c */
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd, ticket;
    struct flock lock;

    fd = open("ticket.txt", O_RDWR);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    // Set up write lock
    lock.l_type = F_WRLCK;     // write lock
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0;            // lock entire file
    lock.l_pid = getpid();

    // Acquire lock (blocking)
    if (fcntl(fd, F_SETLKW, &lock) == -1) {
        perror("fcntl");
        exit(1);
    }

    // Critical Section: Read, increment, write back
    read(fd, &ticket, sizeof(ticket));
    printf("Current ticket: %d\n", ticket);
    ticket++;
    
    lseek(fd, 0, SEEK_SET);  // rewind to start
    write(fd, &ticket, sizeof(ticket));
    printf("New ticket reserved: %d\n", ticket);

    // Release lock
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);

    close(fd);
    return 0;
}



/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 17a.c
isha@LAPTOP-C8H8KI4J:~$ gcc 17a.c -o 17a
isha@LAPTOP-C8H8KI4J:~$ ./17a
Initialized ticket number = 100
isha@LAPTOP-C8H8KI4J:~$ nano 17b.c
isha@LAPTOP-C8H8KI4J:~$ gcc 17b.c -o 17b
isha@LAPTOP-C8H8KI4J:~$ ./17b
Current ticket: 100
New ticket reserved: 101
*/