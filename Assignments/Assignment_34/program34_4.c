#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Fact
// Description   : Accept number and recursively return its factorial
// Input         : Integer (iNo) -> 5
// Output        : Integer (Factorial of iNo) -> 120
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

int Factorial(int iNo)
{
    static int iCnt  = 1;
    static int iFact = 1;

    if(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;

        Factorial(iNo);
    }
    return iFact;
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);
    printf("Factorial is : %d",iRet);

    return EXIT_SUCCESS;
    
}