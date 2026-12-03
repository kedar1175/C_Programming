#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////
//
// Function Name :  Pattern
// Input         :  None
// Output        :  None
// Description   :  Displays a rectangular pattern of stars using nested loops (3 rows and 4 columns)
// Author        :  Kedar Sanjay Joshi
//
//////////////////////////////////////////////

void Pattern()
{
    int i = 0;
    int j = 0;

    for(i = 1; i <= 3; i++)
    {
        for(j = 1; j <= 4; j++)
        {
            printf("*\t");
        }
        printf("\n\n");
    }
}

int main()
{
    Pattern();

    return EXIT_SUCCESS;
}
