//////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Write a recursive program which 
//            display below pattern
//
//////////////////////////////////////////////////////
//
//  Input : 6
//  Output : A  B   C   D   E   F
//
//////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    
    static char iCnt = 'a';

    if(iCnt <= ('a' + iNo - 1))
    {
        printf("%c\t", iCnt);
        iCnt++;
        Display(iNo);
    }

}

int main()
{
    char iValue = 0;

    printf("Enter Number : ");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}