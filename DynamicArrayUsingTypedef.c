////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  DynamicArrayUsingTypedef.c
// Description :  Demonstrates dynamic memory allocation for an integer array using 
//                typedef pointer.
// Author      :  Ishwari Pravin Jadhav
// Date        :  30/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef int* IPTR;

int main()
{
    int iRow = 0;
    IPTR Arr = NULL;
    
    printf("Enter no. of elements : \n");
    scanf("%d",&iRow);

    Arr = (IPTR)malloc(sizeof(int) * iRow);

    return 0;
}