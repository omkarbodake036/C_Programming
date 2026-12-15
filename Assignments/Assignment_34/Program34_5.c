#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////
//
// Function Name   :   Mult
// Input           :   Integer
// Output          :   Integer
// Description     :   Returns the product of digits of the given number
// Date            :   15/12/2026
// Author          :   Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int Mult(int iNo)
{
    if(iNo != 0)
    {
        return((iNo % 10) * Mult(iNo / 10));
    }

    return 1;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}