////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Accept N number from user and return frequency of 11 from it
//
////////////////////////////////////////////////////
//
//  Input : 7
//  Input : 85 66 3 80 93 88 90
//
//  Output : 0
//
////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }

    return iCount;
}

int main ()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0, iNo = 0;

    printf("Enter size of array : ");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error : memory is not allocated !");
        return EXIT_FAILURE;
    }

    printf("Enter number of elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    printf("Enter number to be find : ");
    scanf("%d", &iNo);

    iRet = Frequency(ptr, iSize, iNo);

    printf("Frequency is : %d", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}