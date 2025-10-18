/////////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  Encryption_XOR_File_Skeleton.c
// Description :  Implements a basic XOR file encryption framework that accepts source and
//                destination file names along with a key. Opens files for reading and writing.
// Author      :  Ishwari Pravin Jadhav
// Date        :  13/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

//XOR Cipher
void Encrypt_XOR_Cipher(char *Src,char *Dest,char Key)
{
    int fdSrc = 0,fdDest = 0;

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

    return 0;
}