#include<stdio.h>
#include<stdlib.h>
#include<string.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Max
// Description   : Accept number and recursively return largest digit
// Input         : Integer (iNo) 87983
// Output        : Integer (Largest digit) 9
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

int Max(int iNO)
{
    static int iMax = 0;
    int iDigit = 0;

    if (iNO < 0)
    {
        iNO = -iNO;
    }

    if (iNO != 0)
    {
        iDigit = iNO % 10;
        
        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNO = iNO / 10;
        Max(iNO);
    }

    return iMax;
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iRet = 0, iValue = 0;

    printf("enter number : ");
    scanf("%d",&iValue);
    iRet = Max(iValue);

    printf("Largest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
    
}