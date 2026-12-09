///////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//
//  Problem : Accept N number from user and accept 
//            one another number as NO, and Display
//            all elements from that range
//
///////////////////////////////////////////////////////
//
//  Input : N : 6
//          Start : 60
//          End : 90
//          Elements : 85 66 3 76 93 88
//
//  Output : 66 76 85 88
//
///////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


void Range(int Arr[], int iLength, int iNo1, int iNo2)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iNo1) &&(Arr[iCnt] <= iNo2) || (Arr[iCnt] <= iNo1) &&(Arr[iCnt] >= iNo2))
        {
            printf("%d\n", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, Start = 0,End = 0, iCnt = 0;
    int *ptr = NULL;

    printf("Enter size of array : ");
    scanf("%d",&iSize);

    printf("Enter number to Start : ");
    scanf("%d", &Start);

    printf("Enter last number : ");
    scanf("%d", &End);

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

    Range(ptr, iSize, Start , End);

    free(ptr);

    return EXIT_SUCCESS;
}