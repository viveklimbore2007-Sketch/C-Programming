////////////////////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : Write a program which displays all elements which 
//
////////////////////////////////////////////////////////////////////
//
// Input : |11| -> |28| -> |17| -> |41| -> |6| -> |89|
// Output : 6 28
//
////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->next = NULL;
    newn->data = iNo;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}
void Display(PNODE first)
{
    PNODE temp = NULL;
    temp = first;

    if(first == NULL)
    {
        return;
    }

    while(temp != NULL)
    {
        printf("| %d | -> ", temp -> data);
        temp = temp -> next;
    }
    printf("NULL\n");
}

void CheckPerfect(PNODE first)
{
    int Cnt = 0;
    PNODE temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        int iSum = 0;
        for(Cnt = 1; Cnt < temp->data; Cnt++)
        {
            if((temp->data % Cnt) == 0)
            {
                iSum = iSum + Cnt;
            }
        }
        if(temp->data == iSum)
        {
            printf("Perfect number is %d\n", iSum);
        }

        temp = temp -> next;
    }

}
int main()
{
    PNODE head = NULL;
    int iCnt = 0, iRet = 0, iSize = 0, iValue = 0;

    printf("Enter size of linked list : ");
    scanf("%d", &iSize);

    if((iSize <= 0))
    {
        printf("Invalid number");
        EXIT_FAILURE;
    }

    printf("Enter numbers : \n");

    for(iCnt = 1; iCnt <= iSize; iCnt++)
    {
        scanf("%d", &iValue);
        InsertFirst(&head, iValue);
    }

    Display(head);

    CheckPerfect(head);

    return EXIT_SUCCESS;
}