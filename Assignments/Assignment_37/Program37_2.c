#include<stdio.h>
#include<stdlib.h>

#define TRUE 1 
#define FALSE 0 
typedef int BOOL; 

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
// Function Name   : DisplayPrime
// Input           : Singly Linear Linked List
// Output          : None
// Description     : Displays all prime numbers present in the
//                   singly linear linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void DisplayPrime(PNODE Head)
{
    PNODE temp = NULL;
    int iCnt = 0, iNo = 0;
    BOOL bFlag = FALSE;

    temp = Head;

    while (temp != NULL)
    {
        iNo = temp -> data;
        
        if(iNo <= 1)
        {
            temp = temp->next;
            continue;
        }
        bFlag = FALSE;
        for(iCnt = 2; iCnt < iNo;iCnt++)
        {
            if(iNo % iCnt == 0)
            {
                bFlag = TRUE;
                break;
            }
            
        }
        if(bFlag == FALSE)
        {
            printf("%d\t",iNo);
        }
        temp = temp -> next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89); 
    InsertFirst(&First, 22); 
    InsertFirst(&First, 41); 
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayPrime(First);

    return EXIT_SUCCESS;
}
