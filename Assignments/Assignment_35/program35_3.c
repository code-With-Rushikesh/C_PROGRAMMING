#include<stdio.h>
#include<stdlib.h>
#include<string.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Small
// Description   : Accept string and recursively count number of small characters
// Input         : Character pointer (String) HELLoWorld
// Output        : Integer (Count of lowercase letters) 5
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a')&&(*str <= 'z'))
        {
            iCount++;
        }
        str++;
        Small(str);
    }
    return iCount;
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iRet = 0;
    char arr[20];

    printf("enter String :\n");
    scanf("%[^\n]", arr);
    iRet = Small(arr);

    printf("Number of small Charcters is : %d\n", iRet);

    return EXIT_SUCCESS;
    
}