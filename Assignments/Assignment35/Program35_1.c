#include<stdio.h>
#include<stdlib.h>

int WhiteSpaces(char *str)
{
    static int i = 0;
    static int iCount = 0;

    if(str[i] != '\0')
    {
        if(str[i] == ' ')
        {
            iCount++;
        }
        i++;
        WhiteSpaces(str);
    }

    return iCount;
}

int main()
{
    char arr[20];
    int iRet = 0;
    
    printf("Enter string : \n");
    scanf("%[^'\n']s",arr);

    iRet = WhiteSpaces(arr);

    printf("WhiteSpaces in string are : %d\n",iRet);
    
    return EXIT_SUCCESS;
}
