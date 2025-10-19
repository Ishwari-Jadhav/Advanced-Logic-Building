/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  FindNonPairedElementOptimized.java
// Description :  Finds the element in an array that does not have a pair using XOR 
//                to achieve lower complexity.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//In an array has its own pair and one element is without pair,find that element in less complexity

import java.util.*;

class FindNonPairedElementOptimized
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = {7,2,9,7,3,8,2,9,3};

        boolean bFlag = true;
        int i = 0,iFound = 0;

        //0,1,2,3,4,5,6,7,8
        //7,2,9,7,3,8,2,9,3
        for(i = 0;i < Arr.length;i++)
        {
            iFound = iFound ^ Arr[i];
        }

        System.out.println("Non paired element is : "+iFound);
    }
}