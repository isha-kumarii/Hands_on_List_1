/*
==============================================================================================================
Name : Q22
Author : Isha Kumari
Description : 22. Write a program, open a file, call fork, and then write to the file by both the child as well as the 
parent processes. Check output of the file.

Date: 21-08-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/stat.h>

int main() {
    int fd;
    pid_t pid;
    
    // create a file with write permissions
    fd = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {
        perror("open failed");
        exit(1);
    }

    pid = fork();  

    if (pid < 0) {
        perror("fork failed");
        close(fd);
        exit(1);
    }

    if (pid == 0) {
        const char *child_msg = "Message from child process\n";
        write(fd, child_msg, sizeof("Message from child process\n") - 1);
        //write(fd, "This is child process...\n", 26);
    } else {
        const char *parent_msg = "Message from parent process\n";
        write(fd, parent_msg, sizeof("Message from parent process\n") - 1);
        //write(fd, "This is parent process...\n", 26);
    }

    close(fd);
    return 0;
}

/*
    Output:
    
isha@LAPTOP-C8H8KI4J:~$ nano 22.c
isha@LAPTOP-C8H8KI4J:~$ gcc 22.c -o 22
isha@LAPTOP-C8H8KI4J:~$ ./22
isha@LAPTOP-C8H8KI4J:~$ cat output.txt
Message from parent process
Message from child process

*/