#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Sum
// Description   : Accept number and recursively return summation of its digits
// Input         : Integer (iNo) Input given as ->  879
// Output        : Integer (Sum of digits) The Summation Of Input Number Is -> 24
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

int Sum(int iNo)
{
    static int iDigit = 0;
    static int iSum = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;

        iNo = iNo / 10;
        Sum(iNo);
    }
    return iSum;
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0 ,iRet = 0;

    printf("Enter Number\n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);
    printf("Sum is : %d",iRet);

    return EXIT_SUCCESS;
    
}