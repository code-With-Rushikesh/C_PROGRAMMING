#include<stdio.h>
#include<stdlib.h>
#include<string.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : WhiteSpace
// Description   : Accept string and recursively count number of white spaces
// Input         : Character pointer (String)
// Output        : Integer (Count of white spaces)
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCnt = 0;

    if (*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
        str++;
        WhiteSpace(str);
    }
    return iCnt;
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
    iRet = WhiteSpace(arr);

    printf("%d", iRet);

    return EXIT_SUCCESS;
    
}
