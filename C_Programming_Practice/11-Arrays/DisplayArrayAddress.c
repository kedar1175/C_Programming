#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//
//  Function Name   :   Display
//  Input           :   Integer Pointer
//  Output          :   None
//  Description     :   Displays base address of an array
//  Author          :   Kedar Sanjay Joshi
//
///////////////////////////////////////////////////

void Display(int *ptr)
{
    printf("%d\n",ptr);
}

int main()
{
    int Arr[5] = {10,20,30,40,50};

    printf("%d\n",Arr);
    
    Display(Arr);   // Display(100);

    return EXIT_SUCCESS;
}
