/*
==============================================================================================================
Name : Q19
Author : Isha Kumari
Description : 19. Write a program to find out time taken to execute getpid system call. Use time stamp counter. 

Date: 28-08-2025
==============================================================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdint.h>

// Function to read the Time Stamp Counter
static __inline__ uint64_t rdtsc(void) {
    unsigned int lo, hi;
    __asm__ volatile ("rdtsc" : "=a" (lo), "=d" (hi));
    return ((uint64_t)hi << 32) | lo;
}

int main() {
    uint64_t start, end;
    pid_t pid;

    // Read the timestamp counter before getpid()
    start = rdtsc();
    
    // Call getpid
    pid = getpid();
    
    // Read the timestamp counter after getpid()
    end = rdtsc();

    printf("Process ID: %d\n", pid);
    printf("CPU cycles taken by getpid(): %llu\n", (unsigned long long)(end - start));

    return 0;
}


/*
    Output:
    
    isha@LAPTOP-C8H8KI4J:~$ nano 19.c
isha@LAPTOP-C8H8KI4J:~$ gcc 19.c -o 19
isha@LAPTOP-C8H8KI4J:~$ ./19
Process ID: 1205
CPU cycles taken by getpid(): 7086

*/