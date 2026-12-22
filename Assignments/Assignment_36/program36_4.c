////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : write a program which returns Largest of all elements
//
//            Function should return position at which element is found.
//
////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Input linked list : |10|->|20|->|30|->|40|
//
//  Output : 40
//
////////////////////////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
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

int Count(PNODE first)
{
    int iCount = 0;

    PNODE temp = NULL;
    temp = first;
    if(first == NULL)
    {
        return 0;
    }

    while(temp != NULL)
    {
        iCount++;
        temp = temp -> next;
    }
    return iCount;
}

int Largest(PNODE first)
{
    int iMax = 0, iSum = 0;

    PNODE temp = NULL;
    
    temp = first;

    while(temp != NULL)
    {
        if(temp->data > iMax)
        {
            iMax = temp->data;
            return iMax;
        }
        temp = temp -> next;
    }
    return 0;
}

int main()
{
    int iRet = 0, iNo = 0;
    int iSize = 0, iCnt = 0;

    PNODE head = NULL;

    printf("Enter number of nodes: ");
    scanf("%d", &iSize);

    printf("Enter elements:\n");

    for(iCnt = 1; iCnt <= iSize; iCnt++)
    {
        scanf("%d", &iNo);

        InsertFirst(&head, iNo);
    }

    printf("\nLinked list is:\n");
    Display(head);

    iRet = Largest(head);

    printf("\nLargest is: %d\n", iRet);

    return EXIT_SUCCESS;
}