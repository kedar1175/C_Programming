#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{   
    static int iTemp = 0;
    static int iMax = 0;

    if(iNo != 0)
    {
        iTemp = iNo % 10;

        if(iTemp > iMax)
        {
            iMax = iTemp;
        }

        iNo = iNo / 10;
        Max(iNo);
    }

    return iMax;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("Largest number is : %d",iRet);
    
    return EXIT_SUCCESS;
}
