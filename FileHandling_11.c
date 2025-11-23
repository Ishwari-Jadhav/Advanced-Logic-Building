////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_11.c
// Description :  Opens or creates a user-specified file in write-append mode and writes the
//                string "India is my Country", showing bytes written.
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
    char Buffer[] = "India is my Country";
    int iRet = 0;

    printf("Enter the File name that you want to open:\n");
    scanf("%s",Fname);

    fd = open(Fname,O_CREAT | O_WRONLY | O_APPEND);         //Change is we used append

    if(fd == -1)
    {
        printf("Unable to open File\n");
    }
    else
    {
        printf("File is succesfully opened with fd:%d\n",fd);
        
        iRet = write(fd,Buffer,strlen(Buffer));

        printf("%d bytes gets written succesfully\n",iRet);

        close(fd);
    }

    return 0;
}