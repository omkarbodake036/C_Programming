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
// Function Name   : Addition
// Input           : Singly Linear Linked List
// Output          : Integer
// Description     : Returns the addition of all elements present
//                   in the singly linear linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int Addition(PNODE Head)
{
    PNODE temp = NULL;
    int iSum = 0;

    temp = Head;

    while (temp != NULL)
    {
        iSum = iSum + (temp -> Data);
        temp = temp -> Next;
    }
    return(iSum);
}

int main() 
{ 
    PNODE First = NULL; 
    int iRet = 0;
     
    InsertFirst(&First, 40); 
    InsertFirst(&First, 30); 
    InsertFirst(&First, 20); 
    InsertFirst(&First, 10);
 

    iRet = Addition(First); 
    
    printf("Addition is:%d\n",iRet);

    return EXIT_SUCCESS;
}