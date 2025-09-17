/*
==============================================================================================================
Name : Q3
Author : Isha Kumari
Description : 3. Write a program to create a file and print the file descriptor value. Use creat ( ) system call

Date: 20-08-2025
==============================================================================================================
*/
/*There are several other ways to create file
1. FILE *fp = fopen("myfile.txt", "w");
2. int fd = open("myfile.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
*/

#include <stdio.h>
#include <fcntl.h> //for creat()
#include <unistd.h> //for close()
#include <stdlib.h> //for exit()

int main(){
        int fd;
        fd = creat("myfile.txt", 0644);
        if(fd == -1){
        perror("Error craeting file");
        exit(1);
        }

        printf("File created Successfully! \n");
        printf("File Descriptor value: %d\n", fd);

        close(fd);
        return 0;

}





/*
Output :
isha@LAPTOP-C8H8KI4J:~$ nano 3.c
isha@LAPTOP-C8H8KI4J:~$ gcc 3.c -o 3
isha@LAPTOP-C8H8KI4J:~$ ./3
File created Successfully!
File Descriptor value: 3
isha@LAPTOP-C8H8KI4J:~$ ls -l myfile.txt
-rw-r--r-- 1 isha isha 0 Aug 21 04:48 myfile.txt
isha@LAPTOP-C8H8KI4J:~$
*/