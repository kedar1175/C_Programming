#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    static int iFact = 1;

    if(iNo >= 1)
    {
        iFact = iFact * iNo;
        iNo--;
        Fact(iNo);
    }

    return iFact;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter an number : \n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);    

    printf("Factorial is : %d\n",iRet);

    return EXIT_SUCCESS;
}
