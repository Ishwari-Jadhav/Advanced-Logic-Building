////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  CheckStrongNumber.c
// Description :  Checks if a given number is a Strong number (sum of factorial of digits 
//                equals number).
// Author      :  Ishwari Pravin Jadhav
// Date        :  16/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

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
    int iTemp = 0;
    int iSum = 0;
    int iFact = 0,i = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iFact = 1;
        for(i = 0;i <= iDigit;i++)
        {
            iFact = iFact * i;
        }
        iSum = iSum + iFact;
        iNo = iNo /10;
    }

    if(iSum == iFact)
    {
        return true;
    }
    else
    {
        return false;
    }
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