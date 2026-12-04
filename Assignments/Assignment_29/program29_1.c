////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Accept N number from user and return frequency of even numbers
//
////////////////////////////////////////////////////
//
//  Input : 6
//  Input : 85 66 3 80 93 88
//
//  Output : 3
//
////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[], int iLength)
{

    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iCount++;
        }
    }

    return iCount;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *ptr = NULL;

    printf("Enter size of an Array : ");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error: Memory is not allocated");
        return EXIT_FAILURE;
    }

    printf("Accept number of elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iRet = CountEven(ptr, iSize);
    printf("Frequency of evn number is : %d", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}