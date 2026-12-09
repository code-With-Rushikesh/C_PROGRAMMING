#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Frequency
// Description   : Accept N numbers and return frequency of given number iNo
// Input         : Integer array pointer, Integer, Integer (Array, Length, iNo) (N:6) NO:66 (Elements:85 66 3 66 93 88 ) or (N:6) NO:12 (Elements:85 11 3 15 11 112 ) 
// Output        : Integer (Frequency of iNo) (Output:2)  (Output:0)
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCheck = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCheck++;
        }
    }
    return iCheck;
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;
    int *p = NULL;

    printf("Enter Number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }
    printf("Enter %d elements\n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }
    printf("Enter the number to find frequency : ");
    scanf("%d", &iValue);

    iRet = Frequency(p, iSize, iValue);

    printf("%d", iRet);

    free(p);

    return EXIT_SUCCESS;
    
}