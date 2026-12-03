#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////
//
// Function Name :  Pattern
// Input         :  None
// Output        :  None
// Description   :  Displays a pattern of 3 rows and 4 columns of stars
// Author        :  Kedar Sanjay Joshi
//
//////////////////////////////////////////////

void Pattern()
{
    int iCnt = 0;

        for(iCnt = 1; iCnt <= 4; iCnt++)
        {
            printf("*\t");
        }
        printf("\n\n");

        for(iCnt = 1; iCnt <= 4; iCnt++)
        {
            printf("*\t");
        }
        printf("\n\n");

        for(iCnt = 1; iCnt <= 4; iCnt++)
        {
            printf("*\t");
        }
        printf("\n\n");
}

int main()
{
    Pattern();

    return EXIT_SUCCESS;
}
