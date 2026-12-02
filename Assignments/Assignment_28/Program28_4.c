#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////
//
// Function Name   :   Display
// Input           :   Integer Array, Integer
// Output          :   None
// Description     :   Displays all elements divisible by both 3 and 5 from the given array.
// Date            :   02/12/2026
// Author          :   Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 3) == 0 && (Arr[iCnt] % 5) == 0)
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int *p = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("Invalid number of elements\n");
        return EXIT_FAILURE;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(NULL == p) 
    {
        printf("Error: Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements:\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    Display(p,iSize);
    
    free(p);

    return EXIT_SUCCESS;
}