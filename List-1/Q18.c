/*
==============================================================================================================
Name : Q18
Author : Isha Kumari
Description : 18. Write a program to perform Record locking. 
a. Implement write lock 
b. Implement read lock 
Create three records in a file. Whenever you access a particular record, first lock it then modify/access 
to avoid race condition. 

Date: 02-09-2025
==============================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

#define FILE_NAME "records.dat"
#define NRECORDS 3

// Function to lock/unlock a record
void lock_record(int fd, int recno, int lock_type) {
    struct flock lock;
    lock.l_type = lock_type;          // F_WRLCK, F_RDLCK, F_UNLCK
    lock.l_whence = SEEK_SET;
    lock.l_start = recno * sizeof(int); // record offset
    lock.l_len = sizeof(int);         // lock size = one record
    lock.l_pid = getpid();

    if (fcntl(fd, F_SETLKW, &lock) == -1) {
        perror("fcntl");
        exit(1);
    }
}

// Write lock → modify a record
void write_record(int fd, int recno, int new_value) {
    int old_value;

    lock_record(fd, recno, F_WRLCK);  // lock record exclusively
    lseek(fd, recno * sizeof(int), SEEK_SET);
    read(fd, &old_value, sizeof(old_value));
    printf("Process %d read record[%d] = %d\n", getpid(), recno, old_value);

    // Update record
    lseek(fd, recno * sizeof(int), SEEK_SET);
    write(fd, &new_value, sizeof(new_value));
    printf("Process %d updated record[%d] to %d\n", getpid(), recno, new_value);

    lock_record(fd, recno, F_UNLCK);  // unlock record
}

// Read lock → read a record
void read_record(int fd, int recno) {
    int value;

    lock_record(fd, recno, F_RDLCK);  // lock record for reading
    lseek(fd, recno * sizeof(int), SEEK_SET);
    read(fd, &value, sizeof(value));
    printf("Process %d read record[%d] = %d\n", getpid(), recno, value);

    lock_record(fd, recno, F_UNLCK);  // unlock record
}

int main() {
    int fd;

    // Step 1: Open or create the file
    fd = open(FILE_NAME, O_RDWR | O_CREAT, 0666);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    // Step 2: Initialize file with 3 records if empty
    lseek(fd, 0, SEEK_END);
    if (lseek(fd, 0, SEEK_CUR) == 0) {
        int init[NRECORDS] = {10, 20, 30};
        write(fd, init, sizeof(init));
        printf("File initialized with records: 10, 20, 30\n");
    }

    // Step 3: Demonstrate record locking
    read_record(fd, 1);        // read record[1]
    write_record(fd, 2, 555);  // write to record[2]
    read_record(fd, 2);        // read record[2] again

    close(fd);
    return 0;
}

/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 18.c
isha@LAPTOP-C8H8KI4J:~$ gcc 18.c -o 18
isha@LAPTOP-C8H8KI4J:~$ ./18
File initialized with records: 10, 20, 30
Process 987 read record[1] = 20
Process 987 read record[2] = 30
Process 987 updated record[2] to 555
Process 987 read record[2] = 555
isha@LAPTOP-C8H8KI4J:~$

//In another terminal
isha@LAPTOP-C8H8KI4J:~$ ./18
Process 988 read record[1] = 20
Process 988 read record[2] = 555
Process 988 updated record[2] to 555
Process 988 read record[2] = 555
*/