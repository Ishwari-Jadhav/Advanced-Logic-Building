/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  CheckPowerOf2Bitwise.java
// Description :  Checks whether a number is a power of 2 using a single bitwise operation.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//check whether that number is power of 2 or not (only one bit is ON[1] and all other bits are OFF[0])

import java.util.*;

class CheckPowerOf2Bitwise
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number : ");
        int No = sobj.nextInt();

        if((No & (No-1)) == 0)
        {
            System.out.println("Number is Power of 2");
        }
        else
        {
            System.out.println("Number is not power of 2");
        }
    }
}