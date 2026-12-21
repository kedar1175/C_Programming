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

void DisplayPerfect(PPNODE first)
{
    PNODE temp = NULL;
    int i = 0;
    int iSum = 0;

    temp = *first;
    while(temp != NULL)
    {
        if(temp -> data <= 1)
        {
            temp = temp -> next;
            continue;
        }

        iSum = 0;

        for(i = 1;i < temp -> data; i++)
        {
            if(temp -> data % i == 0)
            {
                iSum = iSum + i;                
            }
        }        

        if(iSum == temp -> data)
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
    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    DisplayPerfect(&head);    

    return EXIT_SUCCESS;
}
