#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;
        Strlen(str);
    }

    return iCount;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']s",arr);

    iRet = Strlen(arr);

    printf("Number of charcters in string : %d",iRet);

    return EXIT_SUCCESS;
}
