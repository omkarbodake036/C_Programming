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
// Function Name   : DisplaySmall
// Input           : Singly Linear Linked List
// Output          : None
// Description     : Displays the smallest digit of each element
//                   present in the singly linear linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void DisplaySmall(PNODE Head)
{
    PNODE temp = NULL;
    int iNo = 0, iDigit = 0, iMin = 0;

    temp = Head;

    while(temp != NULL)
    {
        iNo = temp->Data;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        iMin = 9;

        if(iNo == 0)
        {
            iMin = 0;
        }

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iMin)
            {
                iMin = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\n",iMin);

        temp = temp->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,415);
    InsertFirst(&First,532);
    InsertFirst(&First,250);
    InsertFirst(&First,11);

    DisplaySmall(First);

    return EXIT_SUCCESS;
}