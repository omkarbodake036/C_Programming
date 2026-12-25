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
// Function Name   : Minimum
// Input           : Singly Linear Linked List
// Output          : Integer
// Description     : Returns the smallest element from the singly
//                   linear linked list.
// Date            : 25/12/2026
// Author          : Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int Minimum(PNODE Head)
{
    PNODE temp = NULL;
    int iMin = 0;

    temp = Head;
    iMin = temp -> Data;

    while (temp != NULL)
    {
        if(temp -> Data < iMin)
        {
            iMin = temp -> Data;
        }
        temp = temp -> Next;
    }
    return(iMin);
}

int main() 
{ 
    PNODE First = NULL; 
    int iRet = 0;

    InsertFirst(&First, 640); 
    InsertFirst(&First, 240); 
    InsertFirst(&First, 20); 
    InsertFirst(&First, 230); 
    InsertFirst(&First, 110);
 

    iRet = Minimum(First); 
    
    printf("Minimum is:%d\n",iRet);

    return EXIT_SUCCESS;
}