/*
==============================================================================================================
Name : Q8
Author : Isha Kumari
Description : 8. Write a program to open a file in read only mode, read line by line and display each line as it is read. 
Close the file when end of file is reached.  

Date: 02-09-2025
==============================================================================================================
*/
#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp;
    char filename[100], buffer[1024];
    printf("Enter file name: ");
    scanf("%s", filename);
    //Open file in Read only mode;
    fp = fopen(filename, "r");
    if(fp == NULL){
        perror("error opening file");
        exit(1);
    }

    //Read and display each line
    printf("\n--- File COntent ---\n");
    while(fgets(buffer, sizeof(buffer), fp) != NULL){
        printf("%s", buffer);
    }

    //CLose file
    fclose(fp);
    printf("End of file");
    return 0;
}



/*
Output:
isha@LAPTOP-C8H8KI4J:~$ ./7
Enter file name: daemon.c

--- File COntent ---
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <string.h>
#include <time.h>
#include <syslog.h>
#include <fcntl.h>

int
End of file
*/