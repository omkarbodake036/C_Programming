    #include<stdio.h>
    #include<stdlib.h>

    ////////////////////////////////////////////////////////////////////
    //
    // Function Name   :   Product
    // Input           :   Integer Array, Integer
    // Output          :   Integer
    // Description     :   Returns the product of all odd elements in the array, or 0 if no odd elements are present
    // Date            :   02/12/2026
    // Author          :   Omkar Shivaji Bodake
    //
    ////////////////////////////////////////////////////////////////////

    int Product(int Arr[], int iLength)
    {
        int iCnt = 0, iMul = 0;

        for(iCnt = 0; iCnt < iLength; iCnt++)
        {
            if(Arr[iCnt] % 2 != 0)
            {
                if(iMul == 0)
                {
                    iMul = Arr[iCnt];
                }
                else
                {
                    iMul = iMul * Arr[iCnt];
                }
            }
        }
        return(iMul);
    }

    int main()
    {
        int iSize = 0, iRet = 0, iCnt = 0;
        int *p = NULL;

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
            printf("Unable to allocate memory\n");
            return EXIT_FAILURE;
        }

        printf("Enter %d elements:\n",iSize);

        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            scanf("%d",&p[iCnt]);
        }

        iRet = Product(p,iSize);

        printf("Product is %d",iRet);

        free(p);

        return EXIT_SUCCESS;
    }
