////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  MaxRow_MinMax_BorderSum_NeighbourUpdate.c
// Description :  Displays maximum elements from each row, finds overall maximum and minimum
//                elements, calculates summation of border elements, computes summation
//                of even elements, displays neighbour elements, and updates matrix by
//                replacing neighbour-sum elements with zero in a dynamic 2D array.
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

int SummationBorder(IPPTR Arr,int iRow,int iCol)
{
    int i = 0,j = 0,iSum = 0;

    for(i = 0;i < iRow;i++)
    {
        for(j = 0; j < iCol;j++)
        {
            if((i == 0) || (i == iRow-1) || (j == 0) || (j == iCol-1))  
            {
                iSum = iSum + Arr[i][j];
            }
        }
    }
    return iSum;
}

int SummationEvenRow(IPPTR Arr,int iRow,int iCol)                      //O(N^2)
{
    int i = 0,j = 0,iSum = 0;

    for(i = 0;i < iRow;i++)
    {
            for(j = 0; j < iCol;j++)
            {
                if(Arr[i][j] % 2 != 0)
                {
                    iSum = iSum + Arr[i][j];
                }
            }
    }
    return iSum;
}

void DisplayNeighbours(IPPTR Arr,int iRow,int iCol)
{
    int i = 0,j = 0;
    printf("Elements of the matrix are : \n");
    for(i = 0;i < iRow;i++)
    {
        for(j = 0;j < iCol;j++)
        {
            if(j != 0 && j != iCol-1)
            {
                if(Arr[i][j] = Arr[i][j-1] + Arr[i][j+1])
                {
                    printf("%d\t",Arr[i][j]);
                }
            }
        }
        printf("\n");
    }
}

void DisplayNeighboursUpdate(IPPTR Arr,int iRow,int iCol)
{
    int i = 0,j = 0;
    printf("Elements of the matrix are : \n");
    for(i = 0;i < iRow;i++)
    {
        for(j = 0;j < iCol;j++)
        {
            if(j != 0 && j != iCol-1)
            {
                if(Arr[i][j] = Arr[i][j-1] + Arr[i][j+1])
                {
                    Arr[i][j] = 0;
                }
            }
        }
        printf("\n");
    }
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

    iRet = SummationBorder(Arr,iRow,iCol);

    printf("Summation of border elements is : %d\n",iRet);

    iRet = SummationEvenRow(Arr,iRow,iCol);

    printf("Summation of even row elements is : %d\n",iRet);

    printf("Neighbours are : \n");
    DisplayNeighbours(Arr,iRow,iCol);

    printf("Updated Matrix : \n");
    DisplayNeighboursUpdate(Arr,iRow,iCol);
    Display(Arr,iRow,iCol);

    //deallocate memory for matrix

    for(i = 0;i < iRow;i++)
    {
        free(Arr[i]);
    }

    free(Arr);

    return 0;
}