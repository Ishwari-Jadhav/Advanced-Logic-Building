/////////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_06.c
// Description :  Opens a user-specified file in read/write mode, displays its file descriptor,
//                and closes the file with proper error handling.
// Author      :  Ishwari Pravin Jadhav
// Date        :  09/06/2025
//
////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
//#include<unistd.h>      //to store system call & Linux-specific header,not available on Windows

int main()
{
    int fd = 0;
    char Fname[20] = {'\0'};

    printf("Enter the File name that you want to open:\n");
    scanf("%s",Fname);

    fd = open(Fname,O_RDWR);

    if(fd == -1)
    {
        printf("Unable to open File\n");
    }
    else
    {
        printf("File is succesfully opened with fd:%d\n",fd);
    }

    close(fd);

    return 0;
}