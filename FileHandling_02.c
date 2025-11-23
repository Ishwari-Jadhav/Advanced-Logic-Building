///////////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_02.c
// Description :  Creates a new file with a user-specified name using C file handling system calls.
// Author      :  Ishwari Pravin Jadhav
// Date        :  09/06/2025
//
///////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<fcntl.h>
//#include<unistd.h>      //to store system call & Linux-specific header,not available on Windows

int main()
{
    int fd = 0;
    char fname[20] = {'\0'};

    printf("Enter the name of file:");
    scanf("%s",fname);

    fd = creat(fname,0777);

    return 0;
}
