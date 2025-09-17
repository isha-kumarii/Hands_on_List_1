/*
==============================================================================================================
Name : Q28
Author : Isha Kumari
Description : 28. Write a program to get maximum and minimum real time priority.

Date: 20-08-2025
==============================================================================================================
*/

#include <stdio.h>
#include <sched.h>
#include <errno.h>
#include <string.h>

int main() {
    int min_priority, max_priority;

    // Get minimum priority for SCHED_FIFO
    min_priority = sched_get_priority_min(SCHED_FIFO);
    if (min_priority == -1) {
        perror("sched_get_priority_min");
        return 1;
    }

    // Get maximum priority for SCHED_FIFO
    max_priority = sched_get_priority_max(SCHED_FIFO);
    if (max_priority == -1) {
        perror("sched_get_priority_max");
        return 1;
    }

    printf("Minimum real-time priority (SCHED_FIFO): %d\n", min_priority);
    printf("Maximum real-time priority (SCHED_FIFO): %d\n", max_priority);

    return 0;
}

/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 28.c
isha@LAPTOP-C8H8KI4J:~$ gcc 28.c -o 28
./isha@LAPTOP-C8H8KI4J:~$ ./28
Minimum real-time priority (SCHED_FIFO): 1
Maximum real-time priority (SCHED_FIFO): 99
*/