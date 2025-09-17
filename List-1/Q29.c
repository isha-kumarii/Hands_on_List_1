
/*
==============================================================================================================
Name : Q29
Author : Isha Kumari
Description : 29. Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,  
SCHED_RR). 

Date: 28-08-2025
==============================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sched.h>
#include <string.h>

int main(int argc, char *argv[]) {
    int pid = getpid();  
    int policy;
    struct sched_param param;

    // Get current policy
    policy = sched_getscheduler(pid);
    if (policy == -1) {
        perror("sched_getscheduler");
        return 1;
    }

    printf("Current Policy: ");
    if (policy == SCHED_OTHER) printf("SCHED_OTHER\n");
    else if (policy == SCHED_FIFO) printf("SCHED_FIFO\n");
    else if (policy == SCHED_RR) printf("SCHED_RR\n");

    // Require argument to set new policy
    if (argc < 2) {
        printf("Usage: %s <OTHER | FIFO | RR>\n", argv[0]);
        return 0;
    }

    if (strcmp(argv[1], "OTHER") == 0) {
        policy = SCHED_OTHER;
        param.sched_priority = 0;
    } else if (strcmp(argv[1], "FIFO") == 0) {
        policy = SCHED_FIFO;
        param.sched_priority = 10;
    } else if (strcmp(argv[1], "RR") == 0) {
        policy = SCHED_RR;
        param.sched_priority = 10;
    } else {
        printf("Invalid policy: %s\n", argv[1]);
        return 1;
    }

    // Set policy
    if (sched_setscheduler(pid, policy, &param) == -1) {
        perror("sched_setscheduler");
        return 1;
    }

    printf("Policy changed successfully!\n");
    return 0;
}

/*
    Output:
    isha@LAPTOP-C8H8KI4J:~$ nano 29.c
isha@LAPTOP-C8H8KI4J:~$ gcc 29.c -o 29
isha@LAPTOP-C8H8KI4J:~$ ./29 FIFO
Current Policy: SCHED_OTHER
sched_setscheduler: Operation not permitted
isha@LAPTOP-C8H8KI4J:~$ ./29 OTHER
Current Policy: SCHED_OTHER
Policy changed successfully!
isha@LAPTOP-C8H8KI4J:~$ ./29 RR
Current Policy: SCHED_OTHER
sched_setscheduler: Operation not permitted
isha@LAPTOP-C8H8KI4J:~$ sudo ./29 RR
[sudo] password for isha:
Current Policy: SCHED_OTHER
Policy changed successfully!
isha@LAPTOP-C8H8KI4J:~$

*/