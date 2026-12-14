//////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Write a recursive program which 
//            display below pattern
//
//////////////////////////////////////////////////////
//
//  Input : E
//  Output : a  b   c   d   e
//
//////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(char iChar)
{
    
    static char iCnt = 'a';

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