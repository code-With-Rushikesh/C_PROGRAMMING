#include<stdio.h>
#include<stdlib.h>
#include<string.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Min
// Description   : Accept number and recursively return smallest digit
// Input         : Integer (iNo) 87964
// Output        : Integer (Smallest digit) 4
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////


int Min(int iNO)
{
    static int iMin = 0;
    int iDigit = 0;

    if (iNO < 0)
    {
        iNO = -iNO;
    }

    if (iNO != 0)
    {
        iDigit = iNO % 10;
        
        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
        iNO = iNO / 10;
        Min(iNO);
    }

    return iMin;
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
    iRet = Min(iValue);

    printf("Smallest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
    
}