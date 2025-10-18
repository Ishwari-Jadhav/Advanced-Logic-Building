////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  CheckArmstrongNumber.c
// Description :  Checks if a given number is an Armstrong number (sum of digits
//                raised to the power of number of digits equals the number itself).
// Author      :  Ishwari Pravin Jadhav
// Date        :  16/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

//Input : 153
//Output : 1^3 + 5^3 + 3^3
//         1 + 125 + 27
//         153
//         true

//Input : 6748
//Output : 6^4 + 7^4 + 4^4 + 8^4

#include<stdio.h>
#include<stdbool.h>

int Power(int A,int B)
{
    int Result = 1;
    int i = 0;

    for(i = 1;i <= B;i++)
    {
        Result = Result * A;
    }

    return Result;
}

int CountDigit(int iNo)
{
    int iCount = 0;

    while(iNo != 0)
    {
        iCount++;
        iNo = iNo /10;
    }
    return iCount;
}

bool CheckArmstrong(int iNo)
{
    int iSum = 0;
    int iTemp = iNo;
    int iCount = 0;
    int iDigit = 0;

    iCount = CountDigit(iNo);

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + Power(iDigit,iCount);
        iNo = iNo / 10;
    }
    return(iSum == iTemp);
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    bRet = CheckArmstrong(iValue);

    if(bRet == true)
    {
        printf("%d is Armstrong number\n",iValue);
    }
    else
    {
        printf("%d is  not Armstrong number\n",iValue);
    }

    return 0;
}