////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_18.c
// Description :  Opens a user-specified file in read-only mode and writes its content to 
//                standard output in 10-byte chunks using write(), avoiding garbage values.
// Author      :  Ishwari Pravin Jadhav
// Date        :  09/06/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<string.h>
//#include<unistd.h>      //to store system call & Linux-specific header,not available on Windows

int main()
{
    int fd = 0;
    char Fname[20] = {'\0'};
    char Buffer[10] = {'\0'};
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
        
        while((iRet = read(fd,Buffer,10)) != 0)
        {
            //printf("%s",Buffer);
            write(1,Buffer,iRet);                               //Used to remove or avoid the Garbage value
            memset(Buffer,'\0',10);
        }
        
        close(fd);
    }

    return 0;
}