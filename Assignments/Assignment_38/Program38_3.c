#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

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
// Function Name   : DisplayProduct
// Input           : Singly Linear Linked List
// Output          : None
// Description     : Displays the product of all non-zero digits
//                   of each element in the linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void DisplayProduct(PNODE Head)
{
    PNODE temp = NULL;
    int iNo = 0, iDigit = 0, iProduct = 1;
    int bFlag = 0;

    temp = Head;

    while(temp != NULL)
    {
        iNo = temp->Data;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        iProduct = 1;
        bFlag = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iProduct = iProduct * iDigit;
                bFlag = 1;
            }

            iNo = iNo / 10;
        }

        if(bFlag == TRUE)
        {
            printf("%d\n",iProduct);
        }
        else
        {
            printf("0\n");
        }

        temp = temp->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,41);
    InsertFirst(&First,32);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    DisplayProduct(First);

    return EXIT_SUCCESS;
}