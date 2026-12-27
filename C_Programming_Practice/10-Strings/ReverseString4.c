#include<stdio.h>
#include<stdlib.h>
#include<string.h>

///////////////////////////////////////////////////
//
//  Function Name   :   ReverseDisplay
//  Input           :   Address of Character Array
//  Output          :   Displays Characters
//  Description     :   Calculates the length of the string and displays it in reverse order
//  Author          :   Kedar Sanjay Joshi
//
///////////////////////////////////////////////////

void ReverseDisplay(char *str)
{
    int iLength = 0;
    int iCnt = 0;

    // iLength = strlen(str);

    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    str--;
    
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
