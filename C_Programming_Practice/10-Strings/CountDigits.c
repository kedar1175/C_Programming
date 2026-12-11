#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//
//  Function Name   :   CountDigitsX
//  Input           :   Character Pointer
//  Output          :   Integer
//  Description     :   Counts the total digits in a string
//  Author          :   Kedar Sanjay Joshi
//
///////////////////////////////////////////////////

int CountDigitsX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str >= '0' && *str <= '9')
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

    iRet = CountDigitsX(Arr);

    printf("Frequency of digits : %d\n",iRet);

    return EXIT_SUCCESS;
}
