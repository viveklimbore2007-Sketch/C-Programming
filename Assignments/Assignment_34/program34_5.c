//////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Write a recursive program which 
//            returns product of its digits
//
//////////////////////////////////////////////////////
//
//  Input : 523
//  Output : 30
//
//////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    int iDigit = 0;
    static int iMult = 1;

    if(iNo < 0)
    {
        return -1;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo / 10;
        Sum(iNo);
    }
    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Sum(iValue);
    if(iRet == -1)
    {
        printf("Entered number is Invalid");
    }
    
    else
    {
    printf("Sum of addition is : %d", iRet);
    }

    return EXIT_SUCCESS;
}