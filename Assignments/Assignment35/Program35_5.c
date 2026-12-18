#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    int iDigit = 0;
    int iRet = 0;

    if(iNo == 0)
    {
        return 9;
    }

    iDigit = iNo % 10;

    iRet = Min(iNo / 10);

    if(iDigit < iRet)
    {
        return iDigit;
    }

    return iRet;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    if(iValue == 0)
    {
        iRet = 0;
    }
    else
    {
        iRet = Min(iValue);
    }

    printf("Smallest digit is : %d\n",iRet);

    return EXIT_SUCCESS;
}
