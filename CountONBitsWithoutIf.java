/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  CountONBitsWithoutIf.java
// Description :  Counts the number of ON (1) bits in a number without using if() statements.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//Count no. of ON bits without if()

import java.util.*;

class CountONBitsWithoutIf
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number : ");
        int No = sobj.nextInt();

        int iCount = 0;

        while(No != 0)
        {
            iCount = iCount + (No % 2);
            No = No / 2;
        }
        System.out.println("Number of ON bits are : "+iCount);
    }
}