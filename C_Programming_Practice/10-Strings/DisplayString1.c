#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
// Function Name : Display
// Input         : Character pointer
// Output        : Displays a string
// Description   : Accepts and displays a string.
// Author        : Kedar Sanjay Joshi
////////////////////////////////////////////////////////////

void Display(char *str)
{
    printf("%s\n",str);
}

int main()
{
    char Arr[] = "Ganesh";

    Display(Arr);

    return EXIT_SUCCESS;
}
