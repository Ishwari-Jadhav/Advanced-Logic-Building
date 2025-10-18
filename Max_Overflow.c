////////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  Max_Overflow.c
// Description :  Demonstrates integer overflow by incrementing INT_MAX
// Author      :  Ishwari Pravin Jadhav
// Date        :  18/10/2025
//
////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<limits.h> 

int main()
{
    int no = INT_MAX;

    printf("%d\n",no);

    no++;

    printf("%d\n",no);

    return 0;
}