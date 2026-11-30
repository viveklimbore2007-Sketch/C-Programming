////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore 
//  Problem : Accept N number from user and return difference between 
//            summation of even elements and summation of odd elements 
//
////////////////////////////////////////
//
//  Input : 6
//  Output : Elements - 85, 66, 3, 80, 93, 88
//           53 (234 - 181)
////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iDiff = 0, iSumEven = 0
    , iSumOdd = 0, iCnt;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iSumEven = iSumEven + Arr[iCnt];
        }
        else
        {
            iSumOdd = iSumOdd + Arr[iCnt];
        }
    }
    iDiff = iSumEven - iSumOdd;

    return iDiff;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *ptr = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    ptr = (int *)malloc((sizeof(int) * iSize));

    if(NULL == ptr)
    {
        printf("Unable to allocate the memory");
        return -1; 
    }

    printf("Enter elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iRet = Difference(ptr, iSize);
    printf("Difference between both Even Odd is : %d\t", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}