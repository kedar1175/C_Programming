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

int SearchFirstOcc(PPNODE first, int iNo)
{
    PNODE temp = NULL;
    int iPosition = 0;

    temp = *first;

    iPosition = 1;
    while(temp != NULL)
    {
        if((temp -> data) == iNo)
        {
            return iPosition;
        }
        iPosition++;
        temp = temp -> next;
    }
        return 0;
}

int main()
{
    PNODE head = NULL;
    int iValue = 0;
    int iRet = 0;

    InsertFirst(&head, 70);
    InsertFirst(&head, 30);
    InsertFirst(&head, 50);
    InsertFirst(&head, 40);
    InsertFirst(&head, 30);
    InsertFirst(&head, 20);
    InsertFirst(&head, 10);

    printf("Enter the element : \n");
    scanf("%d",&iValue);

    iRet = SearchFirstOcc(&head, iValue);

    if(iRet == 0)
    {
        printf("Element is not present in the linked list\n");
    }
    else
    {
        printf("First occurance of element is : %d\n",iRet);
    }

    return EXIT_SUCCESS;
}
