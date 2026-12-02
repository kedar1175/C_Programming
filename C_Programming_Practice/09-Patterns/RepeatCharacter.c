/*
    Input :     4
    Output :    A   B   C   D
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////
//
// Function Name :  Pattern
// Input         :  Integer
// Output        :  Character Pattern
// Description   :  Displays uppercase alphabets
//                  starting from A up to iNo
// Author        :  Kedar Sanjay Joshi
//
//////////////////////////////////////////////

void Pattern(int iNo)
{
    int iCnt = 0;
    char ch = '\0';

    ch = 'A';

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%c\n",ch);
        ch++;   
    }

    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter the Value : \n");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}
