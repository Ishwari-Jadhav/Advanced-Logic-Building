////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  EncryptDecryptString_Simple.c
// Description :  Accepts a string from the user, encrypts it by shifting each character
//                by 1, and then decrypts it back to the original string.
// Author      :  Ishwari Pravin Jadhav
// Date        :  13/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Encrypt(char *str)
{
    while(*str != '\0')
    {
        *str = *str + 1;
        str++;
    }
}

void Decrypt(char *str)
{
    while(*str != '\0')
    {
        *str = *str - 1;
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