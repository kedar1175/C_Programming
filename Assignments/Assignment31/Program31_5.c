#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iTemp = 0;
    int iSum = 0;
    int iDig = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        iSum = 0;

        while(iTemp != 0)
        {
            iDig = iTemp % 10;
            iSum = iSum + iDig;
            iTemp = iTemp / 10;
        }
        
        printf("Sum of digits of number %d is : %d\n",Arr[iCnt],iSum);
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

    DigitsSum(p, iSize);

    free(p);
    
    return EXIT_SUCCESS;
}
