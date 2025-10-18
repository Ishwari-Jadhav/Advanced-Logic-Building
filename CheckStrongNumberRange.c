///////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  CheckStrongNumberRange.c
// Description :  Prints all Strong numbers from 0 up to a given limit using a precomputed 
//                factorial array.
// Author      :  Ishwari Pravin Jadhav
// Date        :  16/09/2025
//
///////////////////////////////////////////////////////////////////////////////////////////

//Strong,peterson,krishnmurti problem

//Input : 145
//Output : 5! + 4! + 1!
//         120 + 24 + 1
//         145
//         true

#include<stdio.h>
#include<stdbool.h>

int CheckStrong(int iNo)
{
    int iDigit = 0;
    int iTemp = iNo;
    int iSum = 0;

    int Factorial[10] = {1,1,2,6,24,120,720,5040,40320,362888};

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + Factorial[iDigit];
        iNo = iNo /10;
    }

    return (iSum == iTemp);
}

void CheckStrongRange(int iEnd)
{
    int i = 0;

    for(i = 0;i <= iEnd;i++)
    {
        if(CheckStrong(i))
        {
            printf("%d\n",i);
        }
    }
}

int main()
{
    int iValue = 0;


    printf("Enter number : \n");
    scanf("%d",&iValue);

    CheckStrongRange(iValue);

    return 0;
}