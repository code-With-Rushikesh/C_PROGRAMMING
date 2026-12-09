#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Check
// Description   : Accept N numbers and check whether iNo is present or not
// Input         : Integer array pointer, Integer, Integer (Array, Length, iNo) (N:6) NO:66 (Elements:85 66 3 66 93 88 ) or (N:6) NO:12 (Elements:85 11 3 15 11 112 )
// Output        : BOOL (TRUE / FALSE) (Output:True) or (Output: False)
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
           return TRUE;
        }
    }
    return FALSE;
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0, bRet = 0, iValue = 0;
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
    
    printf("Enter the number to check : ");
    scanf("%d", &iValue);

    bRet = Check(p, iSize, iValue);

    if(bRet == TRUE)
    {
        printf("Number is Present\n");
    }
    else
    {
        printf("Number is not present\n");
    }

    free(p);

    return EXIT_SUCCESS;
    
}
