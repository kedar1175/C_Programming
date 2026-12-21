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

int SecMaximum(PPNODE first)
{
    PNODE temp = NULL;
    int iMax = 0;
    int iSecMax = 0;

    temp = *first;

    iMax = temp -> data;
    iSecMax = temp -> data;
    while(temp != NULL)
    {
        if(temp -> data > iMax)
        {
            iSecMax = iMax;
            iMax = temp -> data;
        }
        if(temp -> data < iMax && temp -> data > iSecMax)
        {
            iSecMax = temp -> data;
        }
        temp = temp -> next;
    }

    return iSecMax;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 240);
    InsertFirst(&head, 320);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);    

    iRet = SecMaximum(&head);    

    printf("Second maximum number is : %d\n",iRet);

    return EXIT_SUCCESS;
}
