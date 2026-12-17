#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%c\t",iCnt+96);
        iCnt++;
        Display(iNo);
    }   
}

int main()
{   
    int iSize = 0;

    printf("Enter number : \n");
    scanf("%d",&iSize);

    Display(iSize);

    return EXIT_SUCCESS;
}
