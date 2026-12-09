#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DigitsSum
// Description   : Accept N numbers and display sum of digits of each number
// Input         : Integer array pointer, Integer (Array, Length) (N:6) (Elements: 8225 665 3 76 953 858 )
// Output        : Sum of digits for each element (Output: 17 17 3 13 17 21)
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 09/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iResult = 0, iSum = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iResult = Arr[iCnt];

        while (iResult != 0)
        {
            iSum = iSum + (iResult %
                           10); // Extract the last digit and add it to the sum
            iResult = iResult / 10; // Remove the last digit from the number
        }

        printf("%d\t", iSum);
        iSum = 0; // Reset the sum for the next element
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

    DigitsSum(p, iSize);

    free(p);

    return EXIT_SUCCESS;
    
}