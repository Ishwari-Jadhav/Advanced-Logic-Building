////////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  IPAddress_Display.java
// Description :  Accepts four integer inputs representing parts of an IP address and 
//                displays the complete IP address in dotted format.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

import java.util.*;

class IPAddress_Display
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter IP Address : ");
        int No1 = sobj.nextInt();
        int No2 = sobj.nextInt();
        int No3 = sobj.nextInt();
        int No4 = sobj.nextInt();

        System.out.println(No1+"."+No2+"."+No3+"."+No4);
    }
}