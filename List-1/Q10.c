/*
==============================================================================================================
Name : Q10
Author : Isha Kumari
Description :  Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10 
bytes (use lseek) and write again 10 bytes.  
a. check the return value of lseek 
b. open the file with od and check the empty spaces in between the data. 

Date: 02-09-2025
==============================================================================================================
*/
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
int main(){
    int fd;
    off_t offset;
    char buffer1[] = "ABCDEFGHIJ";
    char buffer2[] = "1234567890";

    fd = open("testfile.txt", O_RDWR | O_CREAT, 0644);
    if(fd < 0){
        perror("Error");
        exit(0);
    }

    if(write(fd, buffer1, strlen(buffer1)) != strlen(buffer1)){
        perror("write");
        close(fd);
        return 1;
    }

    //move filer pointer by 10 bytes;
    if (write(fd, buffer2, strlen(buffer2)) != strlen(buffer2)) {
        perror("write");
        close(fd);
        return 1;
    }
    printf("File pointer moved to: %ld bytes\n", offset);
    if (write(fd, buffer2, strlen(buffer2)) != strlen(buffer2)) {
        perror("write");
        close(fd);
        return 1;
    }
    close(fd);
    printf("Data written successfully");
}

/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 10.c
isha@LAPTOP-C8H8KI4J:~$ gcc 10.c -o 10
isha@LAPTOP-C8H8KI4J:~$ ./10
File pointer moved to: 0 bytes
Data written successfullyisha@LAPTOP-C8H8KI4J:~$ od -c testfile.txt
0000000   A   B   C   D   E   F   G   H   I   J   1   2   3   4   5   6
0000020   7   8   9   0   1   2   3   4   5   6   7   8   9   0
0000036
isha@LAPTOP-C8H8KI4J:~$ ./10
File pointer moved to: 0 bytes
isha@LAPTOP-C8H8KI4J:~$ od -a testfile.txt
0000000   A   B   C   D   E   F   G   H   I   J   1   2   3   4   5   6
0000020   7   8   9   0   1   2   3   4   5   6   7   8   9   0
0000036
*/