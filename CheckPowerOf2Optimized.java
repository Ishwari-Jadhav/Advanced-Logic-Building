/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  CheckPowerOf2Optimized.java
// Description :  Checks whether a number is a power of 2 using bitwise operations with 
//                early exit optimization.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//check whether that number is power of 2 or not (only one bit is ON[1] and all other bits are OFF[0])

import java.util.*;

class CheckPowerOf2Optimized
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number : ");
        int No = sobj.nextInt();

        int iCount = 0;

        while(No != 0)
        {
            No = No & (No-1);
            iCount++;
            if(iCount >= 2)
            {
                break;
            }
        }

        if(iCount == 1)
        {
            System.out.println("Number is Power of 2");
        }
        else
        {
            System.out.println("Number is not power of 2");
        }
    }
}