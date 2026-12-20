#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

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

int Minimum(PPNODE first)
{
    PNODE temp = NULL;
    int iMin = 0;
 
    temp = *first;
    iMin = temp -> data;

    while(temp != NULL)
    {
        if((temp -> data) < iMin)
        {
            iMin = temp -> data;
        }
        temp = temp -> next;
    }

    return iMin;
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

    iRet = Minimum(&head);

    printf("Smallest element in linked list are : %d\n",iRet);

    return EXIT_SUCCESS;
}
