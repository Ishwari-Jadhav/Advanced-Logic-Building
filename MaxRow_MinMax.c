////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  MaxRow_MinMax.c
// Description :  Displays maximum elements from each row of a dynamic 2D array and also 
//                finds the overall maximum and minimum elements from the matrix.
// Author      :  Ishwari Pravin Jadhav
// Date        :  18/10/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>                              //main header

typedef int* IPTR;
typedef int** IPPTR;

void MaximumRow(IPPTR Arr,int iRow,int iCol)
{
    int i = 0,j = 0,iMax = 0;

    iMax = INT_MIN;     

    for(i = 0;i < iRow;i++)
    {
        for(j = 0; j < iCol;j++)
        {
            if(Arr[i][j] > iMax)
            {
                iMax = Arr[i][j];
            }
        }
        printf("Maximum elements from row no : %d is : %d\n",i,iMax);
        iMax = INT_MIN;
    }
}

int MaximumMinimum(IPPTR Arr,int iRow,int iCol)
{
    int i = 0,j = 0,iMax = 0,iMin = 0;

    iMax = INT_MIN;        
    iMin = INT_MAX;              
    for(i = 0;i < iRow;i++)
    {
        for(j = 0; j < iCol;j++)
        {
            if(Arr[i][j] > iMax)
            {
                iMax = Arr[i][j];
            }
            if(Arr[i][j] < iMin)
            {
                iMin = Arr[i][j];
            }
        }
    }

    printf("Maximum element is : %d\n",iMax);
    printf("Minimum element is : %d\n",iMin);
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

    MaximumRow(Arr,iRow,iCol);

    MaximumMinimum(Arr,iRow,iCol);

    //deallocate memory for matrix

    for(i = 0;i < iRow;i++)
    {
        free(Arr[i]);
    }

    free(Arr);

    return 0;
}