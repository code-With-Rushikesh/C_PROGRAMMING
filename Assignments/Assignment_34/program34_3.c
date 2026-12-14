#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Strlen
// Description   : Accept string and recursively count number of characters
// Input         : Character pointer (String) hello
// Output        : Integer (Length of string) Character is 5
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

int CharCount(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;
        CharCount(str);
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
    char Arr[255];
    int iRet = 0;

    printf("Enter String :\n");
    scanf("%[^'\n']s",Arr);

    iRet = CharCount(Arr);
    printf("Count is : %d",iRet);

    return EXIT_SUCCESS;
    
}