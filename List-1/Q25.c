/*
==============================================================================================================
Name : Q25
Author : Isha Kumari
Description : 25. Write a program to create three child processes. The parent should wait for a particular child (use 
waitpid system call). 

Date: 02-09-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid1, pid2, pid3;
    int status;

    // Create first child
    pid1 = fork();
    if (pid1 < 0) {
        perror("fork");
        exit(1);
    }
    if (pid1 == 0) {
        // Inside first child
        printf("Child 1 (PID: %d) created by Parent (PID: %d)\n", getpid(), getppid());
        exit(0);
    }

    // Create second child
    pid2 = fork();
    if (pid2 < 0) {
        perror("fork");
        exit(1);
    }
    if (pid2 == 0) {
        // Inside second child
        printf("Child 2 (PID: %d) created by Parent (PID: %d)\n", getpid(), getppid());
        exit(0);
    }

    // Create third child
    pid3 = fork();
    if (pid3 < 0) {
        perror("fork");
        exit(1);
    }
    if (pid3 == 0) {
        // Inside third child
        printf("Child 3 (PID: %d) created by Parent (PID: %d)\n", getpid(), getppid());
        exit(0);
    }

    // Parent process waits only for the second child
    pid_t wpid = waitpid(pid2, &status, 0);
    if (wpid == -1) {
        perror("waitpid");
    } else {
        printf("Parent waited for Child 2 (PID: %d), Exit Status: %d\n", wpid, WEXITSTATUS(status));
    }

    // Parent reaps remaining children
    while (wait(NULL) > 0); // Collects any other children

    return 0;
}


/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 25.c
isha@LAPTOP-C8H8KI4J:~$ gcc 25.c -o 25
isha@LAPTOP-C8H8KI4J:~$ ./25
Child 1 (PID: 1237) created by Parent (PID: 1236)
Child 2 (PID: 1238) created by Parent (PID: 1236)
Child 3 (PID: 1239) created by Parent (PID: 1236)
Parent waited for Child 2 (PID: 1238), Exit Status: 0
*/