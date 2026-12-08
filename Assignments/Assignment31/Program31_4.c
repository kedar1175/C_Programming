#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt1 = 0;
    int iCount = 0;
    int iTemp = 0;
    int iNo = 0;

    for(iCnt1 = 0; iCnt1 < iLength; iCnt1++)
    {
        iNo = Arr[iCnt1];
        iTemp = iNo;
        iCount = 0;

        while(iTemp != 0)
        {
            iTemp = iTemp / 10;
            iCount++;
        }

        if(iCount == 3)
        {
            printf("%d ", iNo);
        }
    }
}

int main()
{
    int iSize = 0; 
    int *p = NULL;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(sizeof(int) * iSize);

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    Digits(p, iSize);

    free(p);
    
    return EXIT_SUCCESS;
}
