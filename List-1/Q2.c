/*
==============================================================================================================
Name : Q2
Author : Isha Kumari
Description : 2. Write a simple program to execute in an infinite loop at the background. Go to /proc directory and 
identify all the process related information in the corresponding proc directory.  

Date: 20-08-2025
==============================================================================================================
*/
/*The /proc directory in Linux/Unix is a virtual filesystem 
(not stored on disk, but created dynamically by the kernel) that provides
 an interface to kernel data structures.

It lets you look inside the kernel to see information about processes, 
hardware, and system configuration.
*/


#include <stdio.h>
#include <unistd.h>

int main(){
        while(1){
                //printf("Running...\n");
                sleep(5);
        }
        return 0;
}




/*
Output :
isha@LAPTOP-C8H8KI4J:~$ nano infinite.c
isha@LAPTOP-C8H8KI4J:~$ gcc infinite.c -o infinite
isha@LAPTOP-C8H8KI4J:~$ ./infinite &
[1] 909
isha@LAPTOP-C8H8KI4J:~$ cd /proc/909
isha@LAPTOP-C8H8KI4J:/proc/909$ ls
arch_status      fdinfo      oom_adj        stack
attr             gid_map     oom_score      stat
auxv             io          oom_score_adj  statm
cgroup           limits      pagemap        status
clear_refs       loginuid    personality    syscall
cmdline          map_files   projid_map     task
comm             maps        root           timens_offsets
coredump_filter  mem         sched          timers
cpuset           mountinfo   schedstat      timerslack_ns
cwd              mounts      sessionid      uid_map
environ          mountstats  setgroups      wchan
exe              net         smaps
fd               ns          smaps_rollup

*/