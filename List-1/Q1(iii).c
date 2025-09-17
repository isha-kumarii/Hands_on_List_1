/*
==============================================================================================================
Name : Q1(c)
Author : Isha Kumari
Description : 1. Create the following types of a files using (i) shell command (ii) system call 

c. FIFO (mkfifo Library Function or mknod system call) 

Date: 20-08-2025
==============================================================================================================
*/


#include<sys/types.h>
#include<sys/stat.h>
#include<stdio.h>

int main(){
        if(mkfifo("myfifo_sys", 0666) == -1 ) {
                perror("mkfifo");
                return 1;
        }
        printf("FIFO created successfully! \n");
        return 0;
}




/*
Output :
isha@LAPTOP-C8H8KI4J:~$ nano fifo.c
isha@LAPTOP-C8H8KI4J:~$ gcc fifo.c -o fifo
isha@LAPTOP-C8H8KI4J:~$ ./fifo
FIFO created successfully!
isha@LAPTOP-C8H8KI4J:~$ ls -l
-rwxr-xr-x 1 isha isha 16048 Aug 21 04:25 fifo
-rw-r--r-- 1 isha isha   206 Aug 21 04:25 fifo.c

*/