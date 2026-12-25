#include<stdio.h>
#include<stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
        return;
    }

    newn->Data = no;
    newn->Next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

////////////////////////////////////////////////////////////////////
//
// Function Name   : DisplayPallindrome
// Input           : Singly Linear Linked List
// Output          : None
// Description     : Displays all palindrome elements present in
//                   the singly linear linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void DisplayPallindrome(PNODE Head)
{
    PNODE temp = NULL;
    int iNo = 0, iRev = 0, iDigit = 0;

    temp = Head;

    while(temp != NULL)
    {
        iNo = temp->Data;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        iRev = 0;

        int iTemp = iNo;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;
            iRev = (iRev * 10) + iDigit;
            iTemp = iTemp / 10;
        }

        if(iNo == iRev)
        {
            printf("%d\t",temp->Data);
        }

        temp = temp->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,89);
    InsertFirst(&First,6);
    InsertFirst(&First,414);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);

    DisplayPallindrome(First);

    return EXIT_SUCCESS;
}