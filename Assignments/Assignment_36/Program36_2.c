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

void InsertFirst(PPNODE Head , int no ) 
{ 
    PNODE newn = NULL; 
    newn = (PNODE)malloc(sizeof(NODE)); 
    newn->Next = NULL; 
    newn->Data = no; 
    if (*Head == NULL) 
    { 
        *Head = newn; 
    } 
    else 
    { 
        newn -> Next = *Head; 
        *Head = newn; 
    } 
} 

////////////////////////////////////////////////////////////////////
//
// Function Name   : SearchLastOcc
// Input           : Singly Linear Linked List, Integer
// Output          : Integer
// Description     : Returns the position of the last occurrence
//                   of the given element in the linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int SearchLastOcc(PNODE Head , int no )
{
    PNODE temp = NULL;
    int iCount = 1, iPos = -1;

    temp = Head;

    while (temp != NULL)
    {
        if(temp -> Data == no)
        {
           iPos = iCount;
        }
        temp = temp -> Next;
        iCount++;
    }
    return(iPos);
}

int main() 
{ 
    PNODE First = NULL; 
    int iValue = 0, iRet = 0;

    InsertFirst(&First, 70); 
    InsertFirst(&First, 30); 
    InsertFirst(&First, 50); 
    InsertFirst(&First, 40); 
    InsertFirst(&First, 30); 
    InsertFirst(&First, 20); 
    InsertFirst(&First, 10);
    
    printf("Enter the value:\n");
    scanf("%d",&iValue);

    iRet = SearchLastOcc(First,iValue); 
    
    if(iRet == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("Last occurrence found at position: %d\n",iRet);
    }

    return EXIT_SUCCESS;
}