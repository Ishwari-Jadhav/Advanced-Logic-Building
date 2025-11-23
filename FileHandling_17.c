////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_17.c
// Description :  Demonstrates writing a string directly to standard output using the write system call.
// Author      :  Ishwari Pravin Jadhav
// Date        :  09/06/2025
//
////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<string.h>
//#include<unistd.h>      //to store system call & Linux-specific header,not available on Windows

int main()
{
    write(1,"Jay Ganesh...",13);

    return 0;
}