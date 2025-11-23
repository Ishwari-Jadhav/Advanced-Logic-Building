////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  FileHandling_14.c
// Description :  Opens a user-specified file twice in read-only mode to demonstrate reading
//                different portions of data separately.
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
    char Buffer[50] = {'\0'};
    int iRet = 0;

    printf("Enter the File name that you want to open:\n");
    scanf("%s",Fname);

    fd = open(Fname,O_RDONLY);         //Change is we used append

    if(fd == -1)
    {
        printf("Unable to open File\n");
    }
    else
    {
        printf("File is succesfully opened with fd:%d\n",fd);
        
        iRet = read(fd,Buffer,11);
        printf("%d bytes gets read succesfully\n",iRet);
        printf("Data from file is:%s\n",Buffer);

        close(fd);

        fd = open(Fname,O_RDONLY);                                  //Change Two time open function used

        iRet = read(fd,Buffer,20);
        printf("%d bytes gets read succesfully\n",iRet);
        printf("Data from file is:%s\n",Buffer);

        close(fd);
    }

    return 0;
}