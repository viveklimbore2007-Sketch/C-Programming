//////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Write a recursive program which 
//            display below pattern
//
//////////////////////////////////////////////////////
//
//  Input : E
//  Output : A  B   C   D   E
//
//////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(char iChar)
{
    
    static char iCnt = 'A';

    if(iCnt <= iChar)
    {
        printf("%c\t", iCnt);
        iCnt++;
        Display(iChar);
    }

}

int main()
{
    char Char = '\0';

    printf("Enter character : ");
    scanf("%c", &Char);

    Display(Char);

    return EXIT_SUCCESS;
}