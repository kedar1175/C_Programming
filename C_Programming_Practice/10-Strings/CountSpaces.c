#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//
//  Function Name   :   CountSpaceX
//  Input           :   String
//  Output          :   Integer
//  Description     :   Counts the frequency of spaces in a string
//  Author          :   Kedar Sanjay Joshi
//
///////////////////////////////////////////////////

int CountSpaceX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}


int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    iRet = CountSpaceX(Arr);

    printf("Frequency of white spaces : %d\n",iRet);

    return EXIT_SUCCESS;
}
