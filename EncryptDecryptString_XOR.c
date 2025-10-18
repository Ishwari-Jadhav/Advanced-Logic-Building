////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  EncryptDecryptString_XOR.c
// Description :  Accepts a string from the user and encrypts it using XOR with a fixed key,
//                then decrypts it back using the same XOR key.
// Author      :  Ishwari Pravin Jadhav
// Date        :  13/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Encrypt(char *str)
{
    while(*str != '\0')
    {
        *str = *str ^ 11;
        str++;
    }
}

void Decrypt(char *str)
{
    while(*str != '\0')
    {
        *str = *str ^ 11;
        str++;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the data : \n");
    scanf("%[^'\n']s",Arr);

    Encrypt(Arr);

    printf("Encrypted Data : %s\n",Arr);

    Decrypt(Arr);

    printf("Decrypted data is : %s\n",Arr);

    return 0;
}