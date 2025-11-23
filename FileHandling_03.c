////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_03.c
// Description :  Creates a user-specified file and displays its file descriptor; shows error
//                if creation fails.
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
    char fname[20] = {'\0'};

    printf("Enter the name of file:");
    scanf("%s",fname);

    fd = creat(fname,0777);

    if(fd == -1)
    {
        printf("Unable to create file\n");
        return -1;
    }

    printf("File is succesfully created with FD %d\n",fd);

    return 0;
}
