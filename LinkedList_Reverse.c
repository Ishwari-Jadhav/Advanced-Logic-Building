///////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  LinkedList_Reverse.c
// Description :  Reverses a singly linked list in-place with O(N) time and O(1) space 
//                complexity.
// Author      :  Ishwari Pravin Jadhav
// Date        :  14/09/2025
//
///////////////////////////////////////////////////////////////////////////////////////////

//Final program to write in the interview to reduce the complexity

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertLast(PPNODE first,int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp->next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = newn;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d | ->",first->data);
        first = first -> next;
    }
    printf("NULL\n");
}

ReverseLinkedList(PPNODE first)
{
    PNODE Previous = NULL;
    PNODE Current = NULL;
    PNODE Next = NULL;

    if(*first == NULL)
    {
        return;
    }

    Current = *first;


    while(Current != NULL)                    //N
    {
        Next = Current->next;
        Current->next = Previous;
        Previous = Current;
        Current = Next;
    }

    *first = Previous;
}

int main()
{
    PNODE head = NULL;

    InsertLast(&head,11);
    InsertLast(&head,21);
    InsertLast(&head,51);
    InsertLast(&head,101);
    InsertLast(&head,111);

    Display(head);

    //Time complexity : O(N)   where N is size of linked list
    //Space complexity : O(1)   where N is size of linked list
    ReverseLinkedList(&head);

    Display(head);

    return 0;
}
