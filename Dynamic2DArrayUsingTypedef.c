////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  Dynamic2DArrayUsingTypedef.c
// Description :  Demonstrates dynamic memory allocation for a 2D integer array using 
//                typedef pointers.
// Author      :  Ishwari Pravin Jadhav
// Date        :  30/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef int* IPTR;
typedef int** IPPTR;

int main()
{   
    int iRow = 0;
    int iCol = 0;
    int i = 0;
    IPPTR Arr = NULL;
    
    printf("Enter no. of rows : \n");
    scanf("%d",&iRow);

    printf("Enter no. of col : \n");
    scanf("%d",&iCol);

    Arr = (IPPTR)malloc(sizeof(IPTR) * iRow);

    for(i = 0;i < iRow;i++)
    {
        Arr[i] = (IPTR)malloc(sizeof(int) * iCol);
    }

    return 0;
}