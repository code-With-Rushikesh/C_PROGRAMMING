#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Maximum
// Description   : Accept N numbers and return the largest number
// Input         : Integer array pointer, Integer (Array, Length) (N:6) (Elements: 85 66 3 66 93 88 )
// Output        : Integer (Largest number) (Output: 93)
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

int Maximum(int Arr[], int iLength)
{
    int iCnt = 0, iNo = Arr[0];
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] > iNo))
        {
            iNo = Arr[iCnt];
        }
    }
    return iNo;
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

   iRet = Maximum(p, iSize);

   printf("Largest number is : %d\n", iRet);

   free(p);

   return EXIT_SUCCESS;
   
}
