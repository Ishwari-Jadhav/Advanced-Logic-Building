////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  EncryptDecryptString_XORKey.c
// Description :  Accepts a string from the user and encrypts it using XOR with a user-
//                defined key, then decrypts it back using the same key.
// Author      :  Ishwari Pravin Jadhav
// Date        :  13/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Encrypt(char *str,char key)
{
    while(*str != '\0')
    {
        *str = *str ^ key;
        str++;
    }
}

void Decrypt(char *str,char key)
{
    while(*str != '\0')
    {
        *str = *str ^ key;
        str++;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the data : \n");
    scanf("%[^'\n']s",Arr);

    Encrypt(Arr,'w');

    printf("Encrypted Data : %s\n",Arr);

    Decrypt(Arr,'w');

    printf("Decrypted data is : %s\n",Arr);

    return 0;
}