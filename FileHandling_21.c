////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_21.c
// Description :  Opens a user-specified file in read-only mode and calculates its size in
//                bytes by reading in 1024-byte chunks.
// Author      :  Ishwari Pravin Jadhav
// Date        :  09/06/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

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
    int iSum = 0;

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
            //write(1,Buffer,iRet);
            //memset(Buffer,'\0',BUFFER_SIZE);
            iSum = iSum + iRet;
        }

        printf("File Size is:%d bytes\n",iSum);
        
        close(fd);
    }

    return 0;
}