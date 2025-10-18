////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  Dynamic2DArray_Summation_Max_INTMIN.c
// Description :  Accepts a dynamic 2D array, displays it, computes the summation and
//               maximum of all elements using INT_MIN, and properly deallocates memory.
// Author      :  Ishwari Pravin Jadhav
// Date        :  30/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>                              //main header

typedef int* IPTR;
typedef int** IPPTR;

int Summation(IPPTR Arr,int iRow,int iCol)
{
    int i = 0,j = 0,iSum = 0;

    for(i = 0;i < iRow;i++)
    {
        for(j = 0; j < iCol;j++)
        {
            iSum = iSum + Arr[i][j];
        }
    }
    return iSum;
}

int Maximum(IPPTR Arr,int iRow,int iCol)
{
    int i = 0,j = 0,iMax = 0;

    iMax = INT_MIN;                             //Defines the minimum value for an int
    for(i = 0;i < iRow;i++)
    {
        for(j = 0; j < iCol;j++)
        {
            if(Arr[i][j] > iMax)
            {
                iMax = Arr[i][j];
            }
        }
    }
    return iMax;
}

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
            printf("%d\t",Arr[i][j]);
        }
        printf("\n");
    }
}

int main()
{   
    int iRow = 0;
    int iCol = 0;
    int iRet = 0;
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

    iRet = Summation(Arr,iRow,iCol);

    printf("Summation is : %d\n",iRet);

    iRet = Maximum(Arr,iRow,iCol);

    printf("Maximum is : %d\n",iRet);

    //deallocate memory for matrix

    for(i = 0;i < iRow;i++)
    {
        free(Arr[i]);
    }

    free(Arr);

    return 0;
}