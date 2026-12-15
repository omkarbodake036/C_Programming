#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////
//
// Function Name   :   Small
// Input           :   Character Pointer
// Output          :   Integer
// Description     :   Counts the number of small characters in the given string
// Date            :   15/12/2026
// Author          :   Omkar Shivaji Bodake
//
////////////////////////////////////////////////////////////////////

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }

        str++;
        Small(str);
    }

    return(iCount);
}

int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter string:\n");
    scanf("%s",Arr);

    iRet = Small(Arr);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}