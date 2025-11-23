//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_19.c
// Description :  Opens a user-specified file in read-only mode and writes its content to 
//                standard output in 1 KB chunks using write(), clearing the buffer after each read.
// Author      :  Ishwari Pravin Jadhav
// Date        :  09/06/2025
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<string.h>
//#include<unistd.h>      //to store system call & Linux-specific header,not available on Windows

int main()
{
    int fd = 0;
    char Fname[20] = {'\0'};
    char Buffer[1024] = {'\0'};                                //1024 = 1 KB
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
        
        while((iRet = read(fd,Buffer,sizeof(Buffer))) != 0)
        {
            //printf("%s",Buffer);
            write(1,Buffer,iRet);
            memset(Buffer,'\0',sizeof(Buffer));
        }
        
        close(fd);
    }

    return 0;
}