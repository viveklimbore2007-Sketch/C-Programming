//////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Write a recursive program which 
//            counts the number of characters
//
//////////////////////////////////////////////////////
//
//  Input : Hello
//  Output : 5
//
//////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
  static int iCount = 0;

  if(*str == '\0')
  {
    return 0;
  }

  return 1+Strlen(str + 1);

}

int main()
{
    int iRet = 0;
    char cArr[50];

    printf("Enter string : ");
    scanf("%s", cArr);

    iRet = Strlen(cArr);

    printf("Number of characters : %d\n", iRet);

    return EXIT_SUCCESS;
}