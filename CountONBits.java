/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  CountONBits.java
// Description :  Counts the number of ON (1) bits in the binary representation of a given 
//                number.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//Count no. of ON bits

import java.util.*;

class CountONBits
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number : ");
        int No = sobj.nextInt();

        int Digit = 0,iCount = 0;

        while(No != 0)
        {
            Digit = No % 2;
            if(Digit == 1)
            {
                iCount++;
            }
            No = No / 2;
        }
        System.out.println("Number of ON bits are : "+iCount);
    }
}