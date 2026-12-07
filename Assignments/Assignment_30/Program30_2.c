#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////
//
// Function Name   :   FirstOcc
// Input           :   Integer Array, Integer, Integer
// Output          :   Integer
// Description     :   Returns the index of the first occurrence of the given number in the array, or -1 if not found
// Date            :   02/12/2026
// Author          :   Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iAns = 0;

    iAns = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            iAns = iCnt;
            break;
        }
    }
    return(iAns);
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    if(iSize <= 0)
    {
        printf("Invalid number of elements\n");
        return EXIT_FAILURE;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(NULL == p)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements:\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    iRet = FirstOcc(p,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("First occurrence of the number is %d",iRet);
    }
    free(p);

    return EXIT_SUCCESS;
}
