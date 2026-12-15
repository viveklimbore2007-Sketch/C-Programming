//////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Write a recursive program which 
//            display below pattern
//
//////////////////////////////////////////////////////
//
//  Input : 5
//  Output : 5  *   4   *   3   *   2   *   1   * 
//
//////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{

    if(iNo > 0)
    {
        printf("%d\t*\t", iNo);
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

        Display(iValue);

    return EXIT_SUCCESS;
}