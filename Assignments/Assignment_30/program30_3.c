///////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//
//  Problem : Accept N number from user and accept 
//            one another number as NO, and return
//            index of last occurrence of that NO.
//
///////////////////////////////////////////////////////
//
//  Input : N : 6
//          NO : 66
//          Elements : 85 66 3 66 93 88
//
//  Output : 3
//
///////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = iLength-1; iCnt >= 0; iCnt--)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }
    return -1;
}

int main()
{
    int iSize = 0, NO = 0, iCnt = 0;
    int *ptr = NULL;
    int iRet = 0;

    printf("Enter size of array : ");
    scanf("%d",&iSize);

    printf("Enter number to find : ");
    scanf("%d", &NO);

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

    iRet = Check(ptr, iSize, NO);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("First occurrence of number is %d", iRet);
    }

    free(ptr);

    return EXIT_SUCCESS;
}