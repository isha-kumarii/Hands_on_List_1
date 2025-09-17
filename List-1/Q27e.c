/*
==============================================================================================================
Name : Q27
Author : Isha Kumari
Description : 27. Write a program to execute ls -Rl by the following system calls 
a. execl 
b. execlp 
c. execle 
d. execv 
e. execvp 

Date: 2-09-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    char *argv[] = { "ls", "-Rl", NULL };
    printf("Running ls -Rl using execvp...\n");
    execvp("ls", argv);
    perror("execvp failed");
    return 1;
}
/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 27e.c
isha@LAPTOP-C8H8KI4J:~$ gcc 27e.c -o 27e
isha@LAPTOP-C8H8KI4J:~$ ./27e
Running ls -Rl using execvp...
.:
total 784
-rwxr-xr-x 1 isha isha 16264 Sep  2 05:17 10
-rw-r--r-- 1 isha isha  1443 Sep  2 05:17 10.c
-rwxr-xr-x 1 isha isha 16304 Sep  5 16:09 11
-rw-r--r-- 1 isha isha   702 Sep  5 12:40 11.c
-rwxr-xr-x 1 isha isha 16304 Sep  5 12:45 11a
-rw-r--r-- 1 isha isha  1285 Sep  5 16:09 11a.c
-rwxr-xr-x 1 isha isha 16208 Sep  5 16:09 11b
-rw-r--r-- 1 isha isha  1193 Sep  5 16:09 11b.c
-rwxr-xr-x 1 isha isha 16208 Sep  5 16:10 11c
-rw-r--r-- 1 isha isha  1211 Sep  5 16:10 11c.c
-rwxr-xr-x 1 isha isha 16168 Sep  5 16:13 12
-rw-r--r-- 1 isha isha  1228 Sep  5 16:13 12.c
-rwxr-xr-x 1 isha isha 16264 Sep  5 13:25 13
-rw-r--r-- 1 isha isha  1379 Sep  5 13:25 13.c
-rwxr-xr-x 1 isha isha 16160 Sep  5 13:55 14
-rw-r--r-- 1 isha isha  1101 Sep  5 13:54 14.c
-rwxr-xr-x 1 isha isha 16072 Sep  2 04:35 15
-rw-r--r-- 1 isha isha   376 Aug 28 09:52 15.c
-rw-r--r-- 1 isha isha  1218 Sep  5 15:47 16a.c
-rwxr-xr-x 1 isha isha 16032 Sep  2 07:17 19
-rw-r--r-- 1 isha isha   649 Sep  2 07:17 19.c
-rwxr-xr-x 1 isha isha 16184 Sep  2 07:25 20
-rw-r--r-- 1 isha isha  1259 Sep  2 07:25 20.c
-rwxr-xr-x 1 isha isha 16128 Aug 26 03:06 21
-rw-r--r-- 1 isha isha   355 Aug 26 03:03 21.c
-rwxr-xr-x 1 isha isha 16168 Aug 26 03:20 22
-rw-r--r-- 1 isha isha   900 Aug 26 03:20 22.c
-rwxr-xr-x 1 isha isha 16208 Aug 26 03:28 23
-rw-r--r-- 1 isha isha   608 Aug 26 03:26 23.c
-rwxr-xr-x 1 isha isha 16128 Aug 28 09:17 24
-rw-r--r-- 1 isha isha   277 Aug 28 09:17 24.c
-rwxr-xr-x 1 isha isha 16304 Sep  2 07:27 25
-rw-r--r-- 1 isha isha  1786 Sep  2 07:27 25.c
-rwxr-xr-x 1 isha isha 16088 Sep  5 16:25 26a
-rw-r--r-- 1 isha isha   300 Sep  5 17:01 26a.c
-rwxr-xr-x 1 isha isha 16088 Sep  5 16:28 26b
-rw-r--r-- 1 isha isha   265 Sep  5 16:28 26b.c
-rwxr-xr-x 1 isha isha 16040 Sep  5 17:01 27a
-rw-r--r-- 1 isha isha   213 Sep  5 17:01 27a.c
-rwxr-xr-x 1 isha isha 16048 Sep  5 17:04 27b
-rw-r--r-- 1 isha isha   211 Sep  5 17:04 27b.c
-rwxr-xr-x 1 isha isha 16096 Sep  5 17:05 27c
-rw-r--r-- 1 isha isha   264 Sep  5 17:05 27c.c
-rwxr-xr-x 1 isha isha 16096 Sep  5 17:06 27d
-rw-r--r-- 1 isha isha   234 Sep  5 17:06 27d.c
-rwxr-xr-x 1 isha isha 16096 Sep  5 17:07 27e
-rw-r--r-- 1 isha isha   232 Sep  5 17:07 27e.c
-rwxr-xr-x 1 isha isha 16120 Sep  2 07:29 28
-rw-r--r-- 1 isha isha  1060 Sep  2 07:29 28.c
-rwxr-xr-x 1 isha isha 16168 Aug 21 04:48 3
-rw-r--r-- 1 isha isha   349 Aug 21 04:48 3.c
-rwxr-xr-x 1 isha isha 16184 Aug 21 05:01 4
-rw-r--r-- 1 isha isha   663 Aug 21 05:00 4.c
-rwxr-xr-x 1 isha isha 16152 Aug 21 05:22 5
-rw-r--r-- 1 isha isha   392 Aug 21 05:22 5.c
-rwxr-xr-x 1 isha isha 16096 Aug 21 05:33 6
-rw-r--r-- 1 isha isha   456 Aug 21 05:32 6.c
-rwxr-xr-x 1 isha isha 16328 Sep  5 16:05 7
-rw-r--r-- 1 isha isha  1192 Sep  5 16:05 7.c
-rwxr-xr-x 1 isha isha 16136 Sep  2 05:01 9
-rw-r--r-- 1 isha isha  1661 Sep  2 05:01 9.c
-rw-r--r-- 1 isha isha   922 Sep  2 04:36 Q7.c
-rwxr-xr-x 1 isha isha 15960 Sep  5 16:25 a.out
-rw-r--r-- 1 isha isha   187 Aug 28 08:53 daemon.c
-rw-r--r-- 1 isha isha    60 Sep  5 16:09 dup2_demo.txt
-rw-r--r-- 1 isha isha    62 Sep  5 16:10 fcntl_demo.txt
-rwxr-xr-x 1 isha isha 16048 Aug 21 04:25 fifo
-rw-r--r-- 1 isha isha   206 Aug 21 04:25 fifo.c
-rw-r--r-- 1 isha isha    13 Sep  5 16:05 file1.txt
-rw-r--r-- 1 isha isha    13 Sep  5 16:06 file2.txt
-rw-r--r-- 1 isha isha     0 Aug 21 05:23 file_1.txt
-rw-r--r-- 1 isha isha     0 Aug 21 05:23 file_2.txt
-rw-r--r-- 1 isha isha     0 Aug 21 05:23 file_3.txt
-rw-r--r-- 1 isha isha     0 Aug 21 05:23 file_4.txt
-rw-r--r-- 1 isha isha     0 Aug 21 05:23 file_5.txt
-rwxr-xr-x 1 isha isha 16048 Aug 21 04:13 hardlink
-rw-r--r-- 1 isha isha   196 Aug 21 04:13 hardlink.c
-rw-r--r-- 1 isha isha     0 Aug 21 04:09 hardlink_sys.txt
-rwxr-xr-x 1 isha isha 15968 Aug 21 04:36 infinite
-rw-r--r-- 1 isha isha   119 Aug 21 04:36 infinite.c
-rwxr-xr-x 1 isha isha 16344 Sep  2 09:52 l216
-rw-r--r-- 1 isha isha  1515 Sep  2 09:52 l216.c
-rwxr-xr-x 1 isha isha 16344 Sep  2 09:34 l2_15
-rw-r--r-- 1 isha isha   949 Sep  2 09:34 l2_15.c
-rwxr-xr-x 1 isha isha   164 Aug 26 09:29 long_task.sh
prw-r--r-- 1 isha isha     0 Aug 21 04:17 myfifo
prw-r--r-- 1 isha isha     0 Aug 21 04:25 myfifo_sys
-rw-r--r-- 1 isha isha     0 Aug 21 04:48 myfile.txt
-rw-r--r-- 1 isha isha     0 Aug 21 04:21 original.txt
-rw-r--r-- 1 isha isha    55 Aug 26 03:28 output.txt
-rw-r--r-- 1 isha isha   221 Sep  5 16:24 sample.c
-rwxr-xr-x 1 isha isha 16048 Aug 21 04:05 softlink
-rw-r--r-- 1 isha isha   230 Aug 21 04:04 softlink.c
lrwxrwxrwx 1 isha isha    12 Aug 21 04:21 softlink_sys.txt -> original.txt
-rw-r--r-- 1 isha isha     0 Sep  5 16:13 test.txt
-rw-r--r-- 1 isha isha   159 Sep  5 16:09 test_dup.txt
-rw-r--r-- 1 isha isha    30 Sep  2 05:18 testfile.txt
*/