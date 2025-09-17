/*
==============================================================================================================
Name : Q26
Author : Isha Kumari
Description : 26. Write a program to execute an executable program. 
a. use some executable program 
b. pass some input to an executable program. (for example execute an executable of $./a.out name)

Date: 02-09-2025
==============================================================================================================
*/

//Sample.c 
#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Usage: %s <name>\n", argv[0]);
        return 1;
    }
    printf("Hello, %s! Welcome to exec demo.\n", argv[1]);
    return 0;
}

//26b.c
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    printf("Executing './a.out Isha' using execl...\n");

    // execl(path, arg0, arg1, NULL)
    execl("./a.out", "a.out", "Isha", (char *)NULL);

    perror("execl failed");
    exit(1);
}

/*
Output:
isha@LAPTOP-C8H8KI4J:~$ nano 26b.c
isha@LAPTOP-C8H8KI4J:~$ gcc 26b.c -o 26b
isha@LAPTOP-C8H8KI4J:~$ ./26b
Executing './a.out Isha' using execl...
Hello, Isha! Welcome to exec demo.
isha@LAPTOP-C8H8KI4J:~$
*/