#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Mult
// Description   : Accept number and recursively return product of its digits
// Input         : Integer (iNo) 523 -> 5*2*3 = 30
// Output        : Integer (Product of digits) 30
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

int Product(int iNo)
{
    static int iDigit = 0;
    static int iMul = 1; 

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMul = iMul * iDigit;

        iNo = iNo / 10;

        Product(iNo);
    }
    return iMul;
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue  = 0 , iRet = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    iRet = Product(iValue);
    printf("Product is : %d",iRet);

    return EXIT_SUCCESS;

}