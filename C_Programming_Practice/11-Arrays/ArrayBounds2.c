#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////
//
//  Function Name   :   Display
//  Input           :   Integer Array
//  Output          :   Nothing
//  Description     :   Displays array elements using a loop
//  Author          :   Kedar Sanjay Joshi
//
///////////////////////////////////////////////////

void Display(int ptr[])
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }
}

int main()
{
    int Arr[3] = {11,21,51};
    
    Display(Arr);   // Display(100);

    return EXIT_SUCCESS;
}
