////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  GenericRoot.c
// Description :  Calculates the generic root (digital root) of a given integer.
// Author      :  Ishwari Pravin Jadhav
// Date        :  16/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

//Generic Root problem
//Generic root = digital root

//Input : 9875
//Output : 9+8+7+5 = 29 -> 2+9 = 11 -> 1+1 = 2

//Output : 21
//Inpurt : 3

//Output : 7
//Input : 7

#include<stdio.h>

int GenericRoot(int iNo)
{
    int iSum = 0;
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    iSum = iNo;

    while(iSum > 9)
    {
        iNo = iSum;

        iSum = 0;
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }
    }
    return iSum;
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = GenericRoot(iValue);

    printf("Generic root of %d is %d\n",iValue,iRet);

    return 0;
}