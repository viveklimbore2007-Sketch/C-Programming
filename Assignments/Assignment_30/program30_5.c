///////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//
//  Problem : Accept N number from user and return
//            product of all odd number. 
//
///////////////////////////////////////////////////////
//
//  Input : N : 6
//  Input : Elements : 15 66 3 70 10 88
//  
//  Output : 45
//
///////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Product(int Arr[], int iLength)
{
    int iCnt = 0, iMult = 0;

    for(iCnt = 0, iMult = 1; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) != 0)
        {
            iMult = iMult * Arr[iCnt];
        }
    }
    return iMult;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *ptr = NULL;

    printf("Enter size of array : ");
    scanf("%d",&iSize);

    ptr = (int *)malloc(sizeof(int) * iSize);
    if(NULL == ptr)
    {
        printf("Error : Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iRet = Product(ptr, iSize);

    printf("Product of odd elements : %d", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}
