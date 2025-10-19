////////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  IPAddress_Forming.java
// Description :  Accepts four integer parts of an IP address, stores them in a class, and
//                returns a combined numerical representation of the IP address.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

import java.util.*;

class IPForming
{
    public int A,B,C,D;
    
    public IPForming(int a,int b,int c,int d)
    {
        A = a;
        B = b;
        C = c;
        D = d;
    }

    public int FormIP()
    {
        return 0;
    }

}

class IPAddress_Forming
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter IP Address : ");
        int No1 = sobj.nextInt();
        int No2 = sobj.nextInt();
        int No3 = sobj.nextInt();
        int No4 = sobj.nextInt();

        IPForming iobj = new IPForming(No1,No2,No3,No4);

        int iRet = iobj.FormIP();

        System.out.println("Formed number contains IP address is : "+iRet);
    }
}