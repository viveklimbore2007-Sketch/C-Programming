////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore 
//  Problem : Accept N number from user and display all such elements which are multiples of 11
//
////////////////////////////////////////
//
//  Input : 6
//  Output : Elements - 85, 66, 3, 55, 93, 88
//           66 , 55 , 88
////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    if(Arr[iCnt] < 0)
    {
        printf("Invalid");
    }

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 11) == 0)
        {
            printf("\t%d\t", Arr[iCnt]);
        }
    }
  
}

int main()
{
    int iSize = 0, iCnt = 0;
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

    Display(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}