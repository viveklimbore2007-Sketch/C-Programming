//////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Write a recursive program which accepts
//            number from user and return it's factorial
//
//////////////////////////////////////////////////////
//
//  Input : 5
//  Output : 120
//
//////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{

    static int iCnt = 1;
    static int fact = 1;

    if(iCnt <= iNo)
    {
        fact = fact * iCnt;
        iCnt++;
        Fact(iNo);
    }
    return fact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("Factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}