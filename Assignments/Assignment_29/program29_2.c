////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Accept N number from user and return Diff BTW frequency of even numbers and odd numbers
//
////////////////////////////////////////////////////
//
//  Input : 7
//  Input : 85 66 3 80 93 88 90
//
//  Output : 1(4-3)
//
////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength)
{

    int iCnt = 0, iCount1 = 0, iCount2 = 0;
    int Diff = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iCount1++;
        }

        if((Arr[iCnt] % 2) != 0)
        {
            iCount2++;
        }
    }

    Diff = iCount1 - iCount2;

    return Diff;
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

    iRet = Frequency(ptr, iSize);
    printf("Difference between frequency is : %d", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}