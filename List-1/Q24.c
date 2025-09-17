/*
==============================================================================================================
Name : Q24
Author : Isha Kumari
Description : 24. Write a program to create an orphan process. 

Date: 21-08-2025
==============================================================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void){
        int i, j, k;
        if(!(i = fork()))
                sleep(1);
        else
                if(!(j=fork()))
                        sleep(3);
                else
                        if(!(k = fork()))
                                sleep(10);
                        else
                                waitpid(getpid(), NULL, 0);
                                        perror("ret: ");
return 0;
}

/*
    Output:
isha@LAPTOP-C8H8KI4J:~$ nano 24.c
isha@LAPTOP-C8H8KI4J:~$ gcc 24.c -o 24
isha@LAPTOP-C8H8KI4J:~$ ./24
ret: : No child processes
isha@LAPTOP-C8H8KI4J:~$ ret: : Success
ret: : Success
ret: : Success
*/