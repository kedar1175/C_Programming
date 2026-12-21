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

void DisplayPrime(PPNODE first)
{
    PNODE temp = NULL;
    int iPrime = 0;
    int i = 0;

    temp = *first;
    while(temp != NULL)
    {
        if(temp->data <= 1)
        {
            temp = temp->next;
            continue;
        }

        iPrime = 0;
        for(i = 1; i < temp -> data; i++)
        {
            if(temp -> data % i == 0)
            {
                iPrime++;
            }
        }

        if(iPrime == 1)
        {
            printf("%d\t",temp -> data);
        }
        
        temp = temp -> next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 22);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    DisplayPrime(&head);    

    return EXIT_SUCCESS;
}
