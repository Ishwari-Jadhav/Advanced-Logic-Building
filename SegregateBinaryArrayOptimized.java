/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  SegregateBinaryArrayOptimized.java
// Description :  Segregates elements of a binary array so that all 0s are on one side 
//                and all 1s on the other side in O(N) time using two-pointer approach.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//Segregate problem statement : elements are at random position in Arr & then place them as even at one side & odd at another side
//O(N)
//Static array

import java.util.*;

class SegregateBinaryArrayOptimized
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = {0,1,0,0,1,0,0,1};

        int iStart = 0;
        int iEnd = Arr.length - 1;

        while(iStart < iEnd)
        {
            if(Arr[iStart] == 0)
            {
                iStart++;
            }
            else if(Arr[iEnd] == 1)
            {
                iEnd--;
            }
            else
            {
                Arr[iStart] = 0;
                Arr[iEnd] = 1;
                iStart++;
                iEnd--;
            }
        }

        System.out.println("Segregated Array is : ");

        for(int i = 0;i < Arr.length;i++)
        {
            System.out.print(Arr[i]+"\t");
        }
        System.out.println();
    }
}