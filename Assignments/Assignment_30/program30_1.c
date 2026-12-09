///////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//
//  Problem : Accept N number from user and accept 
//            one another number as NO, check whether 
//            NO is present or not.
//
///////////////////////////////////////////////////////
//
//  Input : N : 6
//          Elements : 85 66 3 66 93 88
//          NO : 66
//
//  Output : TRUE
//
///////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 2

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return TRUE;
            break;
        }
    }
    return FALSE;
}

int main()
{
    int iSize = 0, NO = 0, iCnt = 0;
    int *ptr = NULL;
    BOOL bRet = FALSE;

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

    bRet = Check(ptr, iSize, NO);

    if(bRet == TRUE)
    {
        printf("Number is Present");
    }
    else
    {
        printf("Number is not present");
    }

    free(ptr);

    return EXIT_SUCCESS;
}