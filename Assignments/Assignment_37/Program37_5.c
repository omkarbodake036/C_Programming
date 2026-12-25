#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data;
    struct node *next;
};  

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;


void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn -> next = *Head;
        *Head = newn;
    }
}

////////////////////////////////////////////////////////////////////
//
// Function Name   : SumDigit
// Input           : Singly Linear Linked List
// Output          : None
// Description     : Displays the sum of digits of each element
//                   present in the singly linear linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void SumDigit(PNODE Head)
{
    PNODE temp = NULL;
    int iSum = 0, iNo = 0, iDigit = 0;

    temp = Head;

    while (temp != NULL)
    {
        iNo = temp -> data;
        if(iNo < 0)
        {
            iNo = - iNo;
        }
        iSum = 0;
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }
        printf("%d\t",iSum);
        temp = temp -> next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,640); 
    InsertFirst(&First,240); 
    InsertFirst(&First,20); 
    InsertFirst(&First,230);
    InsertFirst(&First,110);

    SumDigit(First);

    return EXIT_SUCCESS;
}
