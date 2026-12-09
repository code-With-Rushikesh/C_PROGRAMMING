#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Digits
// Description   : Accept N numbers and display all numbers containing 3 digits
// Input         : Integer array pointer, Integer (Array, Length) (N:6) (Elements: 8225 665 3 76 953 858 )N:6) (Elements: 8225 665 3 76 953 858 )
// Output        : 3-digit numbers (Output: 665 953 858)
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0, iResult = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iResult = Arr[iCnt];

        while (iResult != 0)
        {
            iResult = iResult / 10;
            iCount++;
        }

        if (iCount == 3)
        {
            printf("%d\t", Arr[iCnt]);
        }
        iCount = 0;
    }
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (NULL == p) // Filter for memory allocation failure
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    Digits(p, iSize);

    free(p);

    return EXIT_SUCCESS;

}