/////////////////////////////////////////////////////////////////////////////////////////
//
// File Name   :  ArrangeWordsByLength.java
// Description :  Accepts a string from the user and rearranges the words in 
//                ascending order of their length.
// Author      :  Ishwari Pravin Jadhav
// Date        :  08/09/2025
//
/////////////////////////////////////////////////////////////////////////////////////////

//Accept string from user & arrange them in order of the length of words
//Input : i love programming in python
//Output : i in love python programming

import java.util.*;

class ArrangeWordsByLength
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+"," ");

        String words[] = str.split(" ");

        Arrays.sort(words,Comparator.comparingInt(String :: length));

        String finalstr = String.join(" ",words);

        System.out.println(finalstr);
    }
}