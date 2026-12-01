/*  Interview

    Input :     4
    Output :    4   3   2   1   0
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////
//
// Function Name :  Pattern
// Input         :  Integer
// Output        :  void
// Description  :  Displays a pattern of numbers
//                 from -iNo to iNo
// Author        :  Kedar Sanjay Joshi
//
//////////////////////////////////////////////

void Pattern(int iNo)
{
    int iCnt = 0;

    for(iCnt = -iNo; iCnt <= 0; iCnt++)     //O(N)
    {
        printf("%d\t",iCnt);
    }
    
    for(iCnt = 1; iCnt <= iNo; iCnt++)      //O(N)
    {
        printf("%d\t",iCnt);
    }

// Time Complexity = O(2N)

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
