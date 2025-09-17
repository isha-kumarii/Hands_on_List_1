/*
==============================================================================================================
Name : Q5
Author : Isha Kumari
Description : 5. Write a program to create five new files with infinite loop. Execute the program in the background 
and check the file descriptor table at /proc/pid/fd.

Date: 20-08-2025
==============================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main(){
        int fd[5];
        char filename[20];
        for(int i = 0 ; i < 5 ; i++){
                sprintf(filename,"file_%d.txt", i+1);
                fd[i] = creat(filename, 0644);

                if(fd[i]<0){
                        perror("creat");
                        exit(1);
                }else{
                        printf("Created %s with fd = %d/n", filename, fd[i]);
                }
        }
        while(1){
                sleep(1);
        }
        return 0;
}


/*
    Output:
isha@LAPTOP-C8H8KI4J:~$ nano 5.c
isha@LAPTOP-C8H8KI4J:~$ gcc 5.c
isha@LAPTOP-C8H8KI4J:~$ gcc 5.c -o 5
isha@LAPTOP-C8H8KI4J:~$ ./5
^C
isha@LAPTOP-C8H8KI4J:~$ ./5 &
[1] 1023
isha@LAPTOP-C8H8KI4J:~$ ps
    PID TTY          TIME CMD
    366 pts/0    00:00:00 bash
   1023 pts/0    00:00:00 5
   1024 pts/0    00:00:00 ps
isha@LAPTOP-C8H8KI4J:~$ ls -l/proc/1023/fd
ls: invalid option -- '/'
Try 'ls --help' for more information.
isha@LAPTOP-C8H8KI4J:~$ ls -l /proc/1023/fd
total 0
lrwx------ 1 isha isha 64 Aug 21 05:24 0 -> /dev/pts/0
lrwx------ 1 isha isha 64 Aug 21 05:24 1 -> /dev/pts/0
lrwx------ 1 isha isha 64 Aug 21 05:24 2 -> /dev/pts/0
l-wx------ 1 isha isha 64 Aug 21 05:24 3 -> /home/isha/file_1.txt
l-wx------ 1 isha isha 64 Aug 21 05:24 4 -> /home/isha/file_2.txt
l-wx------ 1 isha isha 64 Aug 21 05:24 5 -> /home/isha/file_3.txt
l-wx------ 1 isha isha 64 Aug 21 05:24 6 -> /home/isha/file_4.txt
l-wx------ 1 isha isha 64 Aug 21 05:24 7 -> /home/isha/file_5.txt
isha@LAPTOP-C8H8KI4J:~$ ^C
isha@LAPTOP-C8H8KI4J:~$ kill 1023
    
*/