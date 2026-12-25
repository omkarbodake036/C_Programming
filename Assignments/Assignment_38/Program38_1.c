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
// Function Name   : Reverse
// Input           : Singly Linear Linked List
// Output          : None
// Description     : Reverses each individual element present in
//                   the singly linear linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void Reverse(PNODE Head)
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

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        if(temp->Data < 0)
        {
            temp->Data = -iRev;
        }
        else
        {
            temp->Data = iRev;
        }

        temp = temp->Next;
    }
}

////////////////////////////////////////////////////////////////////
//
// Function Name   : Display
// Input           : Singly Linear Linked List
// Output          : None
// Description     : Displays all elements of the singly linear
//                   linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("|%d|->",Head->Data);
        Head = Head->Next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,89);
    InsertFirst(&First,6);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);

    printf("Original Linked List:\n");
    Display(First);

    Reverse(First);

    printf("Reversed Elements:\n");
    Display(First);

    return EXIT_SUCCESS;
}