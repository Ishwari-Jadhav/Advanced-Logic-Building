///////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  LinkedList_Display.c
// Description :  Demonstrates a singly linked list in C with a Display() function
//                to traverse and print node data.
// Author      :  Ishwari Pravin Jadhav
// Date        :  14/09/2025
//
///////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void Display(PNODE first)
{   
    while(first)
    {
        printf("| %d | -> ",first->data);
        first = first -> next;
    }
    printf("NULL \n");
}

int main()
{
    PNODE head = NULL;

    Display(head);
    
    return 0;
}