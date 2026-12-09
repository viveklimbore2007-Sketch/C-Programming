////////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Accept N number from user and display all 
//            such numbers which contains 3 digits in it 
//
////////////////////////////////////////////////////////
//
//  Input : N : 6
//  Input : Elements : 8225 665 3 953 76 858
//
//  Output : 665 953 858
//
////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iSize)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if((Arr[iCnt] >= 100 && Arr[iCnt] <= 999) ||
           (Arr[iCnt] <= -100 && Arr[iCnt] >= -999))
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
}

int main()
{
    int iLength = 0;
    int iCnt = 0;
    int *ptr = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iLength);

    if(iLength <= 0)
    {
        printf("Invalid number of elements");
        return -1;
    }

    ptr = (int *)malloc(iLength * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter elements : ");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    printf("Numbers containing 3 digits are :\n");

    Display(ptr, iLength);

    free(ptr);

    return 0;
}
