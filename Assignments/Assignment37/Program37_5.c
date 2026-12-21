#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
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

void SumDigit(PPNODE first)
{
    PNODE temp = NULL;
    int iNo = 0;
    int iDig = 0;
    int iSum = 0;
    
    temp = *first;

    while(temp != NULL)
    {
        iSum = 0;
        iNo = temp -> data;
        while(iNo != 0)
        {
            iDig = iNo % 10;
            iSum = iSum + iDig;
            iNo = iNo / 10; 
        }

        printf("%d\t",iSum);

        temp = temp -> next;
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 640);
    InsertFirst(&head, 240);
    InsertFirst(&head, 20);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);    

    SumDigit(&head);    

    return EXIT_SUCCESS;
}
