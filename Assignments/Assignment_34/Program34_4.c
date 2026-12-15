#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////
//
// Function Name   :   Fact
// Input           :   Integer
// Output          :   Integer
// Description     :   Returns the factorial of the given number
// Date            :   15/12/2026
// Author          :   Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int Fact(int iNo)
{
    if(iNo > 0)
    {
        return(iNo * Fact(iNo - 1));
    }

    return 1;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}