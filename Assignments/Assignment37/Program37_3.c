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

int AdditionEven(PPNODE first)
{
    int iSum = 0;
    PNODE temp = NULL;

    temp = *first;

    while(temp != NULL)
    {
        if(temp -> data % 2 == 0)
        {
            iSum = iSum + temp -> data;
        }

        temp = temp -> next;
    }

    return iSum;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 41);
    InsertFirst(&head, 32);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    iRet = AdditionEven(&head);    

    printf("Addition of Even elements is : %d\n",iRet);

    return EXIT_SUCCESS;
}
