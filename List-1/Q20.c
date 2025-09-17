/*
==============================================================================================================
Name : Q21
Author : Isha Kumari
Description :20. Find out the priority of your running program. Modify the priority with nice command.

Date: 20-08-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/time.h>
#include <sys/resource.h>
#include <errno.h>

int main() {
    int priority;
    pid_t pid = getpid();  // Get current process ID

    // Get current priority
    errno = 0;
    priority = getpriority(PRIO_PROCESS, pid);
    if (priority == -1 && errno != 0) {
        perror("getpriority");
        return 1;
    }
    printf("Current priority of process %d: %d\n", pid, priority);

    // Increase niceness (lower priority)
    if (nice(5) == -1 && errno != 0) { 
        perror("nice");
        return 1;
    }

    // Get new priority
    errno = 0;
    priority = getpriority(PRIO_PROCESS, pid);
    if (priority == -1 && errno != 0) {
        perror("getpriority");
        return 1;
    }
    printf("New priority of process %d: %d\n", pid, priority);

    return 0;
}


/*
    Output:
isha@LAPTOP-C8H8KI4J:~$ nano 20.c
isha@LAPTOP-C8H8KI4J:~$ gcc 20.c -o 20
isha@LAPTOP-C8H8KI4J:~$ ./20
Current priority of process 1227: 0
New priority of process 1227: 5
isha@LAPTOP-C8H8KI4J:~$
*/