/*
    iRow = 4
    iCol = 4

    #   #   #   #
    #   #   #   #
    #   #   #   #
    #   #   #   #

*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////
//
// Function Name :  Pattern
// Input         :  Integer,Integer (Number of Rows, Number of Columns)
// Output        :  None
// Description   :  Displays a rectangular pattern of hash (#) symbols based on the user-provided number of rows and columns
// Author        :  Kedar Sanjay Joshi
//
//////////////////////////////////////////////

void Pattern(int iRow, int iCol)
{
    int i = 0;
    int j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("#\t");
        }
        printf("\n\n");
    }
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;

    printf("Enter number of Rows : \n");
    scanf("%d",&iValue1);

    printf("Enter number of Colums : \n");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);

    return EXIT_SUCCESS;
}
