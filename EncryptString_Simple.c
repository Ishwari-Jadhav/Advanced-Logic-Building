////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  EncryptString_Simple.c
// Description :  Accepts a string from the user and encrypts it by shifting each character
//                by 1.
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
int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the data : \n");
    scanf("%[^'\n']s",Arr);

    Encrypt(Arr);

    printf("Encrypted Data : %s\n",Arr);

    return 0;
}