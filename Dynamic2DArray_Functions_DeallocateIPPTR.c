////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  Dynamic2DArray_Functions_DeallocateIPPTR.c
// Description :  Demonstrates dynamic 2D array input/output using IPPTR typedef with proper
//               memory deallocation after use.
// Author      :  Ishwari Pravin Jadhav
// Date        :  30/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef int* IPTR;
typedef int** IPPTR;

void Accept (IPPTR Arr,int iRow,int iCol)
{
    int i = 0,j = 0;
    printf("Enter the elements : \n");
    for(i = 0;i < iRow;i++)
    {
        for(j = 0;j < iCol;j++)
        {
            scanf("%d",&Arr[i][j]);
        }
    }
}

void Display(IPPTR Arr,int iRow,int iCol)
{
    int i = 0,j = 0;
    printf("Elements of the matrix are : \n");
    for(i = 0;i < iRow;i++)
    {
        for(j = 0;j < iCol;j++)
        {
            scanf("%d\t",&Arr[i][j]);
        }
        printf("\n");
    }
}

int main()
{   
    int iRow = 0;
    int iCol = 0;
    int i = 0,j = 0;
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

    Accept(Arr,iRow,iCol);

    Display(Arr,iRow,iCol);

    //deallocate memory for matrix

    for(i = 0;i < iRow;i++)
    {
        free(Arr[i]);
    }

    free(Arr);

    return 0;
}