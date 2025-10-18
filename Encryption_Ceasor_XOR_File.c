////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  Encryption_Ceasor_XOR_File.c
// Description :  Implements Caesar and XOR cipher encryption for files. Provides functions
//                to encrypt and decrypt files using either a key-based XOR or Caesar cipher.
// Author      :  Ishwari Pravin Jadhav
// Date        :  13/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

#define MAX_SIZE 1024
//Ceasor Cipher
void Encrypt_Ceasor_Cipher(char *Src,char *Dest,int Key)
{
    int fdSrc = 0,fdDest = 0;
    char Buffer[MAX_SIZE] = {'\0'};
    int iRet = 0,i = 0;

    fdSrc = open(Src,O_RDONLY);
    if(fdSrc == -1)
    {
        printf("Unable to open source file\n");
        return;
    }

    fdDest = open(Dest,O_WRONLY|O_CREAT|O_TRUNC,0777);
    if(fdDest == -1)
    {
        printf("Unable to create destintion file\n");
        return;
    }

    while((iRet = read(fdSrc,Buffer,sizeof(Buffer))) > 0)
    {
        printf("%d",iRet);
        for(i = 0;i < iRet;i++)
        {
            Buffer[i] = (Buffer[i] + Key) % 256;
        }

        write(fdDest,Buffer,iRet);
    }
    close(fdSrc);
    close(fdDest);
}

//XOR Cipher
void Encrypt_XOR_Cipher(char *Src,char *Dest,char Key)
{
    int fdSrc = 0,fdDest = 0;
    char Buffer[MAX_SIZE] = {'\0'};
    int iRet = 0,i = 0;

    fdSrc = open(Src,O_RDONLY);
    if(fdSrc == -1)
    {
        printf("Unable to open source file\n");
        return;
    }

    fdDest = open(Dest,O_WRONLY|O_CREAT|O_TRUNC,0777);
    if(fdDest == -1)
    {
        printf("Unable to create destintion file\n");
        return;
    }

    while((iRet = read(fdSrc,Buffer,sizeof(Buffer))) > 0)
    {
        printf("%d",iRet);
        for(i = 0;i < iRet;i++)
        {
            Buffer[i] = Buffer[i] ^ Key;
        }

        write(fdDest,Buffer,iRet);
    }
    close(fdSrc);
    close(fdDest);
}

void Descrypt_XOR_Cipher(char *Src,char *Dest,char Key)
{
    int fdSrc = 0,fdDest = 0;
    char Buffer[MAX_SIZE] = {'\0'};
    int iRet = 0,i = 0;

    fdSrc = open(Src,O_RDONLY);
    if(fdSrc == -1)
    {
        printf("Unable to open source file\n");
        return;
    }

    fdDest = open(Dest,O_WRONLY|O_CREAT|O_TRUNC,0777);
    if(fdDest == -1)
    {
        printf("Unable to create destintion file\n");
        return;
    }

    while((iRet = read(fdSrc,Buffer,MAX_SIZE)) > 0)
    {
        printf("%d",iRet);
        for(i = 0;i < iRet;i++)
        {
            Buffer[i] = Buffer[i] ^ Key;
        }

        write(fdDest,Buffer,iRet);
    }
    close(fdSrc);
    close(fdDest);
}

int main()
{
    char SrcName[50] = {'\0'};
    char DestName[50] = {'\0'};
    char Key = '\0';

    printf("Enter the name of original file : \n");
    scanf("%s",SrcName);

    printf("Enter the name of new Encrypted file : \n");
    scanf("%s",DestName);

    printf("Enter the key for Enryption : \n");
    scanf(" %c",&Key);

    Encrypt_XOR_Cipher(SrcName,DestName,Key);

    printf("Enter the name of Encrypted file : \n");
    scanf("%s",SrcName);

    printf("Enter the name of new Depcryted File : \n");
    scanf("%s",DestName);

    printf("Enter the key for Decryption : \n");
    scanf(" %c",&Key);

    Descrypt_XOR_Cipher(SrcName,DestName,Key);

    return 0;
}