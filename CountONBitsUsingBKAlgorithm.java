/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  CountONBitsUsingBKAlgorithm.java
// Description :  Counts the number of ON (1) bits in a number using Brian Kernighan's 
//                algorithm.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//Count no. of ON bits without using % and / operator by BK (Brayn Kernihens) algorithm

import java.util.*;

class CountONBitsUsingBKAlgorithm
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
        }
        System.out.println("Number of ON bits are : "+iCount);
    }
}