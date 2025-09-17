/*
==============================================================================================================
Name : Q30 
Author : Isha Kumari
Description : 30. Write a program to run a script at a specific time using a Daemon process.

Date: 02-09-2025
==============================================================================================================
*/

#include <unistd.h>
#include <sys/stat.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void createDaemon()
{
    int pid=fork();
    if (pid > 0) {
        exit(0);  
    }

    setsid();
    chdir("/");
    umask(0);
}
int main() {
    printf("Enter time when you want to run the script(HH MM):");
    int hr, min;
    scanf("%d%d", &hr, &min);
    createDaemon();

    while (1) {
        time_t now = time(NULL);
        struct tm *t = localtime(&now);

        if (t->tm_hour == hr && t->tm_min == min) {
            system("/home/isha/alarm.sh");
            sleep(60);
        }

        sleep(1);
    }
    return 0;
}


/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano Q30.c
isha@LAPTOP-C8H8KI4J:~$ gcc Q30.c -o 30
isha@LAPTOP-C8H8KI4J:~$ ./30
Enter time when you want to run the script(HH MM):21 16
isha@LAPTOP-C8H8KI4J:~$ Hi, Good Morning!
*/