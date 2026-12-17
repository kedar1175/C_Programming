#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char cCnt = 'a';

    if(cCnt < 'g')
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
