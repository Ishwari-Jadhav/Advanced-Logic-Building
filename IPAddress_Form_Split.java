////////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  IPAddress_Form_Split.java
// Description :  Demonstrates forming and splitting an IP address using bitwise operations.
//                - Combines four octets into a single integer representation.
//                - Splits back the integer to retrieve the original IP components.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

import java.util.*;

class IPAddress_Form_Split
{
    public static int FormIP(int No1,int No2,int No3,int No4)
    {
        No1 = No1 << 24;
        No2 = No2 << 16;
        No3 = No3 << 8;
        No4 = No4 << 0;

        int IP = No1 | No2 | No3 | No4;

        return IP;

    }
    public static void SplitIP(int IP)
    {
        int No1 = 0;
        int No2 = 0;
        int No3 = 0;
        int No4 = 0;

        int Mask1 = 0;
        int Mask2 = 0x00ff0000;
        int Mask3 = 0x0000ff00;
        int Mask4 = 0x000000ff;

        No1 = IP >> 24;
        No2 = IP & Mask2;
        No2 = No2 >> 16;
        No3 = IP & Mask3;
        No3 = No3 >> 8;
        No4 = IP & Mask4;

        System.out.println("IP Address is : ");
        System.out.println(No1+"."+No2+"."+No3+"."+No4);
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

        SplitIP(iRet);
    }
}