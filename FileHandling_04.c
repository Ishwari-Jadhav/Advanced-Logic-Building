//////////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_04.c
// Description :  Opens a user-specified file in read/write mode and displays its file descriptor; 
//                shows error if opening fails.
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

    printf("Enter the name of file that you want to open: \n");
    scanf("%s",fname);
    
    //O_RDONLY
    //O_WRONLY
    //O_RDWR

    fd = open(fname,O_RDWR);

    if(fd == -1)
    {
        printf("Unable to open file\n");
        return -1;
    }

    printf("File is succesfully opened with FD %d\n",fd);

    return 0;
}
