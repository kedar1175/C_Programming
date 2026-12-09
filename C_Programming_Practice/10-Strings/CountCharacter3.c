#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
// Function Name : CountX
// Input         : Character pointer
// Output        : Integer
// Description   : Counts the frequency of 'A' and 'a' in a string.
// Author        : Kedar Sanjay Joshi
////////////////////////////////////////////////////////////

int CountX(char *str)
{
    int iCount = 0;

    while (*str != '\0')
    {
        if(*str == 'A' || (*str == 'a'))
        {
            iCount++;
        }
        str++;
    }
    
    return iCount;
}

int main()
{
    int iRet = 0;

    char Arr[100] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    iRet = CountX(Arr);

    printf("Frequency of A and a is : %d\n",iRet);

    return EXIT_SUCCESS;
}
