#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////
//
// Function Name :  DisplayPattern
// Input         :  Integer
// Output        :  void
// Description   :  Displays '$' symbol iNo number of times
// Author        :  Kedar Sanjay Joshi
//
///////////////////////////////////////////////

void DisplayPattern(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("$\t");
    }

    printf("\n");
}
    
int main()
{
    int iValue = 0;

    printf("Enter the Frequency : \n");
    scanf("%d",&iValue);

    DisplayPattern(iValue);

    return EXIT_SUCCESS;
}
