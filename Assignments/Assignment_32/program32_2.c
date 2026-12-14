#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : Recursively display number pattern (1 2 3 4 5)
// Input         : None
// Output        : Number sequence
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

void Display(int iNO)
{
    static int icnt = 1;

    if(icnt <= iNO)
    {
        printf("%d\t",icnt);
        icnt++;
        Display(iNO);
    }
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    Display(5);

    return EXIT_SUCCESS;
    
}