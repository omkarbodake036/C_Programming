#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////
//
// Function Name   :   Strlen
// Input           :   Character Pointer
// Output          :   Integer
// Description     :   Returns the number of characters in the given string
// Date            :   15/12/2026
// Author          :   Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int Strlen(char *str)
{
    if(*str != '\0')
    {
        return(1 + Strlen(str + 1));
    }

    return 0;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string:\n");
    scanf("%19s",arr);

    iRet = Strlen(arr);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}