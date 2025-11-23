///////////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_23.c
// Description :  Opens a user-specified file in read-only mode and counts the number of capital
//                letters using a buffer of 1024 bytes.
// Author      :  Ishwari Pravin Jadhav
// Date        :  09/06/2025
//
//////////////////////////////////////////////////////////////////////////////////////////////////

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
    int iCnt = 0;
    int iCapCount = 0;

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
            for(iCnt = 0;iCnt < iRet;iCnt++)
            {
                if((Buffer[iCnt] >= 'A') && (Buffer[iCnt] <= 'Z'))
                {
                    iCapCount++;
                }
            }
            memset(Buffer,'\0',BUFFER_SIZE);
        }

        printf("Number of Captial Character are :%d\n",iCapCount);
        
        close(fd);
    }

    return 0;
}