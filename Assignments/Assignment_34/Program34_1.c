#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////
//
// Function Name   :   Display
// Input           :   None
// Output          :   None
// Description     :   Displays a decreasing number and star pattern using recursion
// Date            :   15/12/2026
// Author          :   Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
        Display();
    }
}

int main()
{
    Display();
    return EXIT_SUCCESS;
}