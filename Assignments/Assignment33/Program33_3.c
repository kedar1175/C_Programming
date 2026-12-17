#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo >= 1)
    {
       printf("%d\t",iNo);
       iNo--;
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
