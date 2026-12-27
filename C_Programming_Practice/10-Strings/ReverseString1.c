#include<stdio.h>
#include<stdlib.h>
#include<string.h>

///////////////////////////////////////////////////
//
//  Function Name   :   Addition 
//  Input           :   Integer, Integer 
//  Output          :   Integer
//  Description     :   Performs addition
//  Date            :   04/10/2026
//  Author          :   Piyush Manohar Khairnar
//
///////////////////////////////////////////////////

void ReverseDisplay(char *str)
{
    int iLength = 0;
    int iCnt = 0;

    iLength = strlen(str);

    str = str + (iLength-1);

    while(iLength != 0)
    {
        printf("%c\n",*str);
        str--;
        iLength--;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    ReverseDisplay(Arr);

    return EXIT_SUCCESS;
}
