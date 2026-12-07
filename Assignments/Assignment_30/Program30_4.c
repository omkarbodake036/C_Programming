#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////
//
// Function Name   :   Range
// Input           :   Integer Array, Integer, Integer, Integer
// Output          :   None
// Description     :   Displays array elements that fall within the given inclusive range
// Date            :   02/12/2026
// Author          :   Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    printf("Enter the starting point\n");
    scanf("%d",&iValue1);

    printf("Enter the ending point\n");
    scanf("%d",&iValue2);

    if(iSize <= 0)
    {
        printf("Invalid number of elements\n");
        return EXIT_FAILURE;
    }

    if(iValue1 > iValue2)
    {
        printf("Invalid range\n");
        return EXIT_FAILURE;
    }

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements:\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    Range(p,iSize,iValue1,iValue2);

    free(p);

    return EXIT_SUCCESS;
}