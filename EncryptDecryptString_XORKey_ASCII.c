///////////////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  EncryptDecryptString_XORKey_ASCII.c
// Description :  Accepts a string from the user, displays its ASCII values, encrypts it using XOR
//                with a key, shows encrypted ASCII values, then decrypts and displays the result.
// Author      :  Ishwari Pravin Jadhav
// Date        :  13/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////////////////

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
    int i = 0;

    printf("Enter the data : \n");
    scanf("%[^'\n']s",Arr);

    printf("Original data in ASCII : \n");
    while(Arr[i] != '\0')
    {
        printf("%d\t",Arr[i]);
        i++;
    }
    Encrypt(Arr,'a');

    printf("\nEncrypted Data in ASCII : \n",Arr);
    i = 0;
    while(Arr[i] != '\0')
    {
        printf("%d\t",Arr[i]);
        i++;
    }

    Decrypt(Arr,'a');

    printf("\nDecrypted Data in ASCII : \n",Arr);
    i = 0;
    while(Arr[i] != '\0')
    {
        printf("%d\t",Arr[i]);
        i++;
    }

    printf("\nDecrypted data is : %s\n",Arr);

    return 0;
}