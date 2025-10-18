////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  CheckMagicNumber.c
// Description :  Checks if a given number is a Magic number 
//                (digital root equals 1).
// Author      :  Ishwari Pravin Jadhav
// Date        :  16/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

//Input : 19
//Output : 19 -> 1 + 9 -> 10 -> 1 + 0 -> 1
//         true

#include<stdio.h>
#include<stdbool.h>

bool CheckMagic(int iNo)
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
    return (iSum == 1);
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    bRet = CheckMagic(iValue);

    if(bRet == true)
    {
        printf("%d is Magic number\n",iValue);
    }
    else
    {
        printf("%d is  not Magic number\n",iValue);
    }

    return 0;
}