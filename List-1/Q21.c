/*
==============================================================================================================
Name : Q21
Author : Isha Kumari
Description : 21. Write a program, call fork and print the parent and child process id

Date: 21-08-2025
==============================================================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include<sys/types.h>
int main() {
        pid_t pid;
        pid = fork();
        if(pid < 0) {
                //fork failed
                perror("Fork failed");
                return 1;
        }
        else if(pid == 0) {
                printf("Child Process %d, Parent Process %d\n",getpid(), getppid());        }else {
                printf("Parent process %d, Child process %d\n", getpid(), pid);
        }
        return 0;
}
/*
    Output:
    isha@LAPTOP-C8H8KI4J:~$ nano 21.c
isha@LAPTOP-C8H8KI4J:~$ gcc 21.c -o 21
isha@LAPTOP-C8H8KI4J:~$ ./21
Parent process 649, Child process 650
Child Process 650, Parent Process 649

*/