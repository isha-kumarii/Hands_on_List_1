/*
==============================================================================================================
Name : Q23
Author : Isha Kumari
Description :23. Write a program to create a Zombie state of the running program. 

Date: 21-08-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    pid_t pid = fork();  

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } 
    else if (pid == 0) {

        printf("Child process (PID: %d) exiting...\n", getpid());
        exit(0);  
    } 
    else {
        printf("Parent process (PID: %d) sleeping, Child PID: %d\n", getpid(), pid);
        sleep(30); 
        printf("Parent exiting...\n");
    }
    return 0;
}

/*
    Output:
isha@LAPTOP-C8H8KI4J:~$ nano 23.c
isha@LAPTOP-C8H8KI4J:~$ gcc 23.c -o 23
isha@LAPTOP-C8H8KI4J:~$ ./23
Parent process (PID: 711) sleeping, Child PID: 712
Child process (PID: 712) exiting...
Parent exiting...
isha@LAPTOP-C8H8KI4J:~$ gcc 23.c -o 23
isha@LAPTOP-C8H8KI4J:~$ ./22 &
[1] 719
isha@LAPTOP-C8H8KI4J:~$ ps -l
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
4 S  1000     372     371  0  80   0 -  1518 do_wai pts/0    00:00:00 bash
0 R  1000     721     372  0  80   0 -  2078 -      pts/0    00:00:00 ps
[1]+  Done                    ./22
isha@LAPTOP-C8H8KI4J:~$ ps aux | grep z
isha         725  0.0  0.0   4088  1984 pts/0    S+   03:29   0:00 grep --color=auto z
isha@LAPTOP-C8H8KI4J:~$

*/