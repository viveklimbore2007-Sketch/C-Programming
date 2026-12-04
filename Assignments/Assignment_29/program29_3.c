////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Accept N number from user and check whether that numbers contains 11 in it or not
//
////////////////////////////////////////////////////
//
//  Input : 7
//  Input : 85 66 11 80 93 88 90
//
//  Output : Present
//
//Input : 7
//  Input : 85 66 3 80 93 88 90
//
//  Output : Not Present
//
////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            
            return TRUE;
        }
    }
    return false;
}

int main ()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    BOOL bRet = FALSE;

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

    bRet = Check(ptr, iSize);

    if(bRet == TRUE)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is absent");
    }

    free(ptr);

    return EXIT_SUCCESS;
}