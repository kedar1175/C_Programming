#include<stdio.h>
#include<stdlib.h>

int Display(int Arr[], int iLength)
{
    int i = 0;
    int CountEven = 0;
    int CountOdd = 0;
    int Ans = 0;

    for(i = 0; i < iLength; i++)
    {
        if((Arr[i] % 2) == 0)
        {
            CountEven++;
        }
        else
        {
            CountOdd++;
        }
    }   

    Ans = CountEven - CountOdd;

    return Ans;
}

int main()
{
    int iSize = 0;
    int *p = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");

        return EXIT_FAILURE;
    }

    printf("Enter %d element\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }
    
    iRet = Display(p, iSize);

    printf("Difference is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}
