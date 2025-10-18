////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  EncryptDecryptString_Key.c
// Description :  Accepts a string from the user and encrypts it using a key-based shift,
//                then decrypts it back to the original string using the same key.
// Author      :  Ishwari Pravin Jadhav
// Date        :  13/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Encrypt(char *str,int key)
{
    while(*str != '\0')
    {
        *str = *str + key;
        str++;
    }
}

void Decrypt(char *str,int key)
{
    while(*str != '\0')
    {
        *str = *str - key;
        str++;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the data : \n");
    scanf("%[^'\n']s",Arr);

    Encrypt(Arr,5);

    printf("Encrypted Data : %s\n",Arr);

    Decrypt(Arr,5);

    printf("Decrypted data is : %s\n",Arr);

    return 0;
}