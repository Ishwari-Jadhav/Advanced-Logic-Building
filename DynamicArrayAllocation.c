////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  DynamicArrayAllocation.c
// Description :  Demonstrates dynamic memory allocation for an integer array using malloc.
// Author      :  Ishwari Pravin Jadhav
// Date        :  30/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iRow = 0;
    int *Arr = NULL;
    
    printf("Enter no. of elements : \n");
    scanf("%d",&iRow);

    Arr = (int*)malloc(sizeof(int) * iRow);

    return 0;
}