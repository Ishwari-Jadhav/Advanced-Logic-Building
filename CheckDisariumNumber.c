////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  CheckDisariumNumber.c
// Description :  Checks if a given number is a Disarium number 
//                (sum of digits powered to their positions equals the number).
// Author      :  Ishwari Pravin Jadhav
// Date        :  16/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

//Input : 135
//Output : 1^1 + 3^2 + 5^3
//         1 + 9 + 125
//         135
//         true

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

bool CheckDisarium(int iNo)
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
        iCount--;
        iNo = iNo / 10;
    }
    return(iTemp == iSum);
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    bRet = CheckDisarium(iValue);

    if(bRet == true)
    {
        printf("%d is Disarium number\n",iValue);
    }
    else
    {
        printf("%d is  not Disarium number\n",iValue);
    }

    return 0;
}