////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Name : Vivek Vilas Limbore
//  Problem : write a program which search first occurrence of particular element from 
//            singly linear linked list.
//
//            Function should return position at which element is found.
//
////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Input linked list : |10|->|20|->|30|->|40|->|50|->|60|->|70|
//  Input element : 30
//
//  Output : 3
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

int SearchFirstOcc(PNODE first, int Value)
{
    int iCount = 0;

    PNODE temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        iCount++;
        if(temp->data == Value)
        {
            return iCount;
        }
        temp = temp -> next;
    }
    return 0;
}

int main()
{
    int iRet = 0, No = 0;
    PNODE head = NULL;

    InsertFirst(&head, 70);
    InsertFirst(&head, 60);
    InsertFirst(&head, 50);
    InsertFirst(&head, 40);
    InsertFirst(&head, 30);
    InsertFirst(&head, 20);
    InsertFirst(&head, 10);

    Display(head);

    printf("Enter number number to search : ");
    scanf("%d", &No);

    iRet = SearchFirstOcc(head, No);
    
    if(iRet == 0)
    {
        printf("Element does not exist");
    }
    else
    {
        printf("Positions of that elements is : %d", iRet);
    }

    return EXIT_SUCCESS;
}