#include<stdio.h>
#include<stdlib.h>
#include<string.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Reverse
// Description   : Accept number and recursively return its reverse number
// Input         : Integer (iNo) 532
// Output        : Integer (Reversed number) 235
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////


int Reverse(int iNO)
{
    static int iReverse = 0; 
    int iDigit = 0;
    
    if (iNO < 0)
    {
        iNO = -iNO;
    }

    if(iNO != 0)
    {
        iDigit = iNO % 10;
        iReverse = (iReverse * 10 + iDigit);
        iNO = iNO / 10;
        Reverse(iNO);
    }
    return iReverse;
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("enter number :\n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
    
}