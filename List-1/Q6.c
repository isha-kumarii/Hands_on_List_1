/*
==============================================================================================================
Name : Q6
Author : Isha Kumari
Description : 6. Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls  

Date: 20-08-2025
==============================================================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
    char buffer[100];   // temporary buffer to hold input
    int n;

    // read from STDIN (file descriptor 0) into buffer
    n = read(0, buffer, sizeof(buffer));

    if (n < 0) {
        perror("read failed");
        return 1;
    }

    // write to STDOUT (file descriptor 1) from buffer
    if (write(1, buffer, n) < 0) {
        perror("write failed");
        return 1;
    }

    return 0;
}

/*
    Output:
isha@LAPTOP-C8H8KI4J:~$ nano 5.c
isha@LAPTOP-C8H8KI4J:~$ nano 6.c
isha@LAPTOP-C8H8KI4J:~$ gcc 6.c
isha@LAPTOP-C8H8KI4J:~$ gcc 6.c -o 6
isha@LAPTOP-C8H8KI4J:~$ ./6
I'm Isha
I'm Isha
    
*/