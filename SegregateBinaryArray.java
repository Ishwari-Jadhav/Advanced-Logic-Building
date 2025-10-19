/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  SegregateBinaryArray.java
// Description :  Segregates elements of a binary array so that all 0s are on one side 
//                and all 1s are on the other side in O(2N) time complexity.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//Segregate problem statement : elements are at random position in Arr & then place them as even at one side & odd at another side
//O(2N)

import java.util.*;

class SegregateBinaryArray
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = {0,1,0,0,1,0,0,1};

        int iSum = 0;

        for(int no : Arr)
        {
            iSum = iSum + no;
        }

        int i = 0;

        for(i = 0;i < Arr.length - iSum;i++)
        {
            Arr[i] = 0;
        }

        for(i = Arr.length - iSum;i < Arr.length;i++)
        {
            Arr[i] = 1;
        }

        System.out.println("Segregated Array is : ");

        for(i = 0;i < Arr.length;i++)
        {
            System.out.print(Arr[i]+"\t");
        }
        System.out.println();
    }
}