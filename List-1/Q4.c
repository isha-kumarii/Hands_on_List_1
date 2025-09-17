/*
==============================================================================================================
Name : Q4
Author : Isha Kumari
Description : 4. Write a program to open an existing file with read write mode. Try O_EXCL flag also

Date: 20-08-2025
==============================================================================================================
*/


#include<stdio.h>
#include <fcntl.h> //for open, O_*flags
#include <unistd.h> //for close()
#include <errno.h> //for errno
#include <string.h> //for strerror

int main(){
        int fd;
        fd = open("testfile.txt", O_RDWR);
        if(fd == -1) {
                perror("Error opening file in read-write mode");
        }else{
                printf("File opened successfully in read-write mode, FD = %d\n", fd);             
                close(fd);
        }

//O_CREAT | O_EXCL

        fd = open("testfile.txt", O_CREAT | O_EXCL | O_RDWR, 0644);
         if (fd == -1) {
                printf("Failed with O_EXCL: %s\n", strerror(errno));
         } else {
                printf("File created with O_EXCL, FD = %d\n", fd);
                close(fd);
        }

    return 0;
}




/*
Output :
isha@LAPTOP-C8H8KI4J:~$ nano 4.c
isha@LAPTOP-C8H8KI4J:~$ gcc 4.c
isha@LAPTOP-C8H8KI4J:~$ gcc 4.c
isha@LAPTOP-C8H8KI4J:~$ gcc 4.c -o 4
isha@LAPTOP-C8H8KI4J:~$ ./4
FIle opened successfully in read-write mode, FD = 3
Failed with O_EXCL: File exists
isha@LAPTOP-C8H8KI4J:~$ rm testfile.txt
isha@LAPTOP-C8H8KI4J:~$ gcc 4.c -o 4
isha@LAPTOP-C8H8KI4J:~$ ./4
Error opening file in read-write mode: No such file or directory
File created with O_EXCL, FD = 3
*/