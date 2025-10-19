/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  OddEven_NoUsingBitwise.java
// Description :  Checks whether a given number is odd or even without using the modulus 
//                (%) operator.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//Check whether the no. is Odd or even without using %(mode)

import java.util.*;

class OddEven_NoUsingBitwise
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number : ");
        int No = sobj.nextInt();

        if((No & 1) == 1)
        {
            System.out.println("Number is odd");
        }
        else
        {
            System.out.println("Number is Even");
        }
    }
}