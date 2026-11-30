////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore 
//  Problem : Accept N number from user and display all such elements which are divisible by 5 but number should be even
//
////////////////////////////////////////
//
//  Input : 6
//  Output : Elements - 85, 66, 3, 80, 93, 88
//           80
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
        if(((Arr[iCnt] % 5) == 0) && ((Arr[iCnt] % 2) == 0))
        {
            printf("Divisible number is : %d\t", Arr[iCnt]);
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