#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char cCnt = 'A';

    if(cCnt < 'G')
    {
        printf("%c\t",cCnt);
        cCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}
