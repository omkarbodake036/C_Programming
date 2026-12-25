
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

////////////////////////////////////////////////////////////////////
//
// Function Name   : SecMaximum
// Input           : Singly Linear Linked List
// Output          : Integer
// Description     : Returns the second largest distinct element
//                   from the singly linear linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int SecMaximum(PNODE Head)
{
    PNODE temp = NULL;
    int iMax = 0, iSecMax = 0;
    BOOL bFlag = FALSE;

    if(Head == NULL)
    {
        return -1;
    }

    iMax = Head->Data;
    temp = Head->Next;

    while(temp != NULL)
    {
        if(temp->Data > iMax)
        {
            iSecMax = iMax;
            iMax = temp->Data;
            bFlag = TRUE;
        }
        else if((temp->Data < iMax) &&
                ((bFlag == FALSE) || (temp->Data > iSecMax)))
        {
            iSecMax = temp->Data;
            bFlag = TRUE;
        }

        temp = temp->Next;
    }

    if(bFlag == FALSE)
    {
        return -1;
    }

    return iSecMax;
}

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
        printf("Unable to allocate memory\n");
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

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);

    if(iRet == -1)
    {
        printf("Second maximum element not found\n");
    }
    else
    {
        printf("Second maximum number is: %d\n", iRet);
    }

    return EXIT_SUCCESS;
}
