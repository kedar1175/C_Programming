#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    static int iSum = 0;
    int iTemp = 0;

    if(iNo != 0)
    {
        iTemp = iNo % 10;
        iSum = iSum + iTemp;
        iNo = iNo / 10;
        Sum(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter an number : \n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);   
    
    printf("Summation of digits is : %d\n",iRet);

    return EXIT_SUCCESS;
}
