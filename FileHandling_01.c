////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_01.c
// Description :  Demonstrates creating a new file named "Demo.txt" using C file handling 
//                system calls.
// Author      :  Ishwari Pravin Jadhav
// Date        :  09/06/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<fcntl.h>
//#include<unistd.h>      //to store system call & Linux-specific header,not available on Windows

int main()
{
    int fd = 0;
    
    fd = creat("Demo.txt",0777);

    return 0;
}
