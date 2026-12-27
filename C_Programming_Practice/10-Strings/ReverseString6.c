#include<stdio.h>
#include<stdlib.h>
#include<string.h>

///////////////////////////////////////////////////
//
//  Function Name   :   ReverseDisplay
//  Input           :   Address of Character Array
//  Output          :   Displays Characters
//  Description     :   Displays the given string in reverse order using a for loop
//  Author          :   Kedar Sanjay Joshi
//
///////////////////////////////////////////////////

void ReverseDisplay(char *str)
{
    int iLength = 0;
    int iCnt = 0;

    iLength = strlen(str);

    for(iCnt = iLength-1; iCnt >= 0; iCnt--)
    {
        printf("%c\n",str[iCnt]);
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
