#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : Recursively display iNo stars (* * * ...)
// Input         : Integer (iNo) 5
// Output        : Star pattern (* * * * *)
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
   static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;

        Display(iNo);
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
