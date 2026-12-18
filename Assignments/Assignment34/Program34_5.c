#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    static int iSum = 1;
    int iTemp = 0;

    if(iNo != 0)
    {
        iTemp = iNo % 10;
        iSum = iTemp * iSum;
        iNo = iNo / 10;
        Mult(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter an number : \n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);    

    printf("Product of digis are : %d\n",iRet);

    return EXIT_SUCCESS;
}
