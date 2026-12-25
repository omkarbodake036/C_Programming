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
// Function Name   : Maximum
// Input           : Singly Linear Linked List
// Output          : Integer
// Description     : Returns the largest element from the singly
//                   linear linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int Maximum(PNODE Head)
{
    PNODE temp = NULL;
    int iMax = 0;

    temp = Head;
    iMax = temp -> Data;

    while (temp != NULL)
    {
        if(temp -> Data > iMax)
        {
            iMax = temp -> Data;
        }
        temp = temp -> Next;
    }
    return(iMax);
}

int main() 
{ 
    PNODE First = NULL; 
    int iRet = 0;

    InsertFirst(&First, 240); 
    InsertFirst(&First, 320); 
    InsertFirst(&First, 230); 
    InsertFirst(&First, 110);
 

    iRet = Maximum(First); 
    
    printf("Maximum is:%d\n",iRet);

    return EXIT_SUCCESS;
}