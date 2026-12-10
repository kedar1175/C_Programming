#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//
//  Function Name   :   CountCapitalX
//  Input           :   String
//  Output          :   Integer
//  Description     :   Counts the frequency of uppercase letters
//  Author          :   Kedar Sanjay Joshi
//
///////////////////////////////////////////////////

int CountCapitalX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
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

    iRet = CountCapitalX(Arr);

    printf("Frequency of capital letters : %d\n",iRet);

    return EXIT_SUCCESS;
}
