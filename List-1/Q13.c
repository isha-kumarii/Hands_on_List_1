/*
==============================================================================================================
Name : Q13
Author : Isha Kumari
Description : 13. Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to 
verify whether the data is available within 10 seconds or not (check in $man 2 select). 

Date: 02-09-2025
==============================================================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/select.h>

int main() {
    fd_set readfds;
    struct timeval timeout;
    int ret;

    // Clear the set and add STDIN (fd = 0)
    FD_ZERO(&readfds);
    FD_SET(STDIN_FILENO, &readfds);

    // Set timeout = 10 seconds
    timeout.tv_sec = 10;
    timeout.tv_usec = 0;

    printf("Waiting for input on STDIN for 10 seconds...\n");
    fflush(stdout);

    // select(nfds, &readfds, NULL, NULL, &timeout)
    ret = select(STDIN_FILENO + 1, &readfds, NULL, NULL, &timeout);

    if (ret == -1) {
        perror("select");
        return 1;
    } else if (ret == 0) {
        printf("No input provided within 10 seconds. Timeout expired!\n");
    } else {
        if (FD_ISSET(STDIN_FILENO, &readfds)) {
            char buffer[1024];
            int bytes = read(STDIN_FILENO, buffer, sizeof(buffer) - 1);
            if (bytes > 0) {
                buffer[bytes] = '\0';
                printf("Data entered: %s\n", buffer);
            }
        }
    }

    return 0;
}

/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 13.c
isha@LAPTOP-C8H8KI4J:~$ gcc 13.c -o 13
isha@LAPTOP-C8H8KI4J:~$ ./13
Waiting for input on STDIN for 10 seconds...
d
Data entered: d

isha@LAPTOP-C8H8KI4J:~$ ./13
Waiting for input on STDIN for 10 seconds...
No input provided within 10 seconds. Timeout expired!
*/