#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount = 0;
    static int i = 0;

    if(str[i] != '\0')
    {
        if((str[i] >= 'a') && (str[i] <= 'z'))
        {
            iCount++;
        }
        i++;
        Small(str);
    }
    return iCount;
}

int main()
{
    char arr[20];
    int iRet = 0;
    
    printf("Enter string : \n");
    scanf("%[^'\n']s",arr);

    iRet = Small(arr);

    printf("Small characters in string are : %d\n",iRet);
    
    return EXIT_SUCCESS;
}
