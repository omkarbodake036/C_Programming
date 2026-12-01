#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////
//
// Function Name   :   Digits
// Input           :   Integer Array, Integer
// Output          :   None
// Description     :   Displays all numbers containing exactly three digits from the given array
// Date            :   01/12/2026
// Author          :   Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= 100 && Arr[iCnt] <= 999) || (Arr[iCnt] <= -100 && Arr[iCnt] >= -999))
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

    Digits(p,iSize);
    
    free(p);

    return EXIT_SUCCESS;
}