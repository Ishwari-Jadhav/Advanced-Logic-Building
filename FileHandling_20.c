//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_20.c
// Description :  Opens a user-specified file in read-only mode and writes its content to standard output 
//                using a defined buffer size of 1024 bytes, clearing the buffer after each read.
// Author      :  Ishwari Pravin Jadhav
// Date        :  09/06/2025
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<string.h>
//#include<unistd.h>      //to store system call & Linux-specific header,not available on Windows

#define BUFFER_SIZE 1024

int main()
{
    int fd = 0;
    char Fname[20] = {'\0'};
    char Buffer[BUFFER_SIZE] = {'\0'};                                
    int iRet = 0;

    printf("Enter the File name that you want to open:\n");
    scanf("%s",Fname);

    fd = open(Fname,O_RDONLY);         

    if(fd == -1)
    {
        printf("Unable to open File\n");
    }
    else
    {
        printf("File is succesfully opened with fd:%d\n",fd);
        
        while((iRet = read(fd,Buffer,BUFFER_SIZE)) != 0)
        {
            //printf("%s",Buffer);
            write(1,Buffer,iRet);
            memset(Buffer,'\0',BUFFER_SIZE);
        }
        
        close(fd);
    }

    return 0;
}