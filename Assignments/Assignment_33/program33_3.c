#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : Recursively display numbers from iNo down to 1
// Input         : Integer (iNo) (5)
// Output        : Reverse number sequence (5 4 3 2 1)
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t",iNo);

        Display(iNo - 1);
    }
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
    
}