////////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  IPAddress_Forming_Static.java
// Description :  Demonstrates forming an IP address using a static method by accepting
//                four integer parts of an IP address and combining them into one number.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

import java.util.*;

class IPAddress_Forming_Static
{
    public static int FormIP(int No1,int No2,int No3,int No4)
    {
        return 0;
    }
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter IP Address : ");
        int No1 = sobj.nextInt();
        int No2 = sobj.nextInt();
        int No3 = sobj.nextInt();
        int No4 = sobj.nextInt();

        int iRet = FormIP(No1,No2,No3,No4);

        System.out.println("Formed number contains IP address is : "+iRet);
    }
}