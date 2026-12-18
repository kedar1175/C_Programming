#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{  
    static int iMin = 9;    
    int iTemp = 0;

    if(iNo != 0)
    {
        iTemp = iNo % 10;

        if(iTemp < iMin)
        {
            iMin = iTemp;
        }

        iNo = iNo / 10;

        Min(iNo);
    }

    return iMin;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("Smallest number is : %d",iRet);
    
    return EXIT_SUCCESS;
}
