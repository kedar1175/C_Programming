#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int i = 0;

    for(i = 0; i < iLength; i++)
    {
        if(((Arr[i] % 5) == 0) && ((Arr[i] % 2) == 0))
        {
            printf("%d",Arr[i]);
        }
    }
}

int main()
{
    int iSize = 0;
    int *p = NULL;
    int iCnt = 0;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    p = (int *) malloc (sizeof(int) * iSize);

    if(p == NULL)
    {
        printf("Unable to allocate memory \n");

        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter the element %d : ",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    Display(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}
