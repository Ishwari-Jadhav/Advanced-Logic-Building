///////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  CheckStrongNumber_3.c
// Description :  Checks if a given number is a Strong number using a precomputed factorial 
//                array (optimized).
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
        iNo = iNo / 10;
    }

    return (iSum == iTemp);
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    bRet = CheckStrong(iValue);

    if(bRet == true)
    {
        printf("%d is strong number\n",iValue);
    }
    else
    {
        printf("%d is not strong number\n",iValue);
    }

    return 0;
}