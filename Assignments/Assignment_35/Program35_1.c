#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////
//
// Function Name   :   WhiteSpace
// Input           :   Character Pointer
// Output          :   Integer
// Description     :   Counts the number of white spaces in the given string
// Date            :   15/12/2026
// Author          :   Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }

        str++;
        WhiteSpace(str);
    }

    return(iCount);
}

int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter string:\n");
    scanf("%[^\n]",Arr);

    iRet = WhiteSpace(Arr);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}