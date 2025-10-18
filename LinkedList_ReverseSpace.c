///////////////////////////////////////////////////////////////////////////////////////////
//
// File name   :  LinkedList_Reverse_Space.c
// Description :  Reverses a singly linked list using extra space (array) with O(N) time 
//                and O(N) space complexity.
// Author      :  Ishwari Pravin Jadhav
// Date        :  14/09/2025
//
///////////////////////////////////////////////////////////////////////////////////////////

//first program to write in interview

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

int Count(PNODE first)
{
    int iCount = 0 ;

    while(first)
    {
        iCount++;
        first = first -> next;
    }

    return iCount;
}

void ReverseLinkedListSpace(PPNODE first)
{
    int *Arr = NULL;
    int iSize = 0,i = 0;
    PNODE temp = *first;

    if(*first == NULL)
    {
        return;
    }

    iSize = Count(*first);                                //N
    Arr = (int*)malloc(sizeof(int) * iSize);                            //space complexity : N

    while(temp)                                           //N
    {
        Arr[i] = temp->data;
        i++;
        temp = temp->next;
    }

    temp = *first;

    i = iSize - 1;

    while(temp != NULL)                                  //N
    {
        temp->data = Arr[i];
        i--;
        temp = temp->next;
    }
    free(Arr);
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

    
    while(Current != NULL)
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
    int iRet = 0;

    InsertLast(&head,11);
    InsertLast(&head,21);
    InsertLast(&head,51);
    InsertLast(&head,101);
    InsertLast(&head,111);

    Display(head);

    //Time complexity : O(3N)   where N is size of linked list
    //Space complexity : O(N)   where N is size of linked list
    ReverseLinkedListSpace(&head);

    Display(head);

    return 0;
}
