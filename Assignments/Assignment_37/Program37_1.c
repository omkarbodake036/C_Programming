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
// Function Name   : DisplayPerfect
// Input           : Singly Linear Linked List
// Output          : None
// Description     : Displays all perfect numbers present in the
//                   singly linear linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void DisplayPerfect(PNODE Head)
{
    PNODE temp = NULL;
    int iSum = 0, iCnt = 0, iNo = 0;

    temp = Head;

    while (temp != NULL)
    {
        iNo = temp -> data;
        
        if(iNo <= 0)
        {
            temp = temp->next;
            continue;
        }

        iSum = 0;
        for(iCnt = 1; iCnt <= iNo/2;iCnt++)
        {
            if(iNo % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
            
        }
        if(iSum == iNo)
        {
            printf("%d\t",temp -> data);
        }
        temp = temp -> next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89); 
    InsertFirst(&First, 6); 
    InsertFirst(&First, 41); 
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPerfect(First);

    return EXIT_SUCCESS;
}
