#include<stdio.h>
#include<stdlib.h>
#include<string.h>

///////////////////////////////////////////////////
//
//  Function Name   :   ReverseDisplay
//  Input           :   Address of Character Array
//  Output          :   Displays String
//  Description     :   Displays the string in reverse order, starting from the last character
//  Author          :   Kedar Sanjay Joshi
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
        printf("%s\n",str);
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
