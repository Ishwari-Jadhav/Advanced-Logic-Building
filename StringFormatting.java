/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  StringFormatting.java
// Description :  Accepts a string from the user, trims leading/trailing spaces, 
//                and replaces multiple consecutive spaces with a single space.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//Accept string from user
//Input : i love programming in python
//Output : i in love python programming

import java.util.*;

class StringFormatting
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+"," ");

        System.out.println(str);
    }
}