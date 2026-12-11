// $ % & # *

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//
//  Function Name   :   CountSpecialX
//  Input           :   Character Pointer
//  Output          :   Integer
//  Description     :   Counts the frequency of special characters
//  Author          :   Kedar Sanjay Joshi
//
///////////////////////////////////////////////////

int CountSpecialX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == '$' || *str == '#' || *str == '*' || *str == '%' || *str == '&')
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

    iRet = CountSpecialX(Arr);

    printf("Frequency of special letters : %d\n",iRet);

    return EXIT_SUCCESS;
}
