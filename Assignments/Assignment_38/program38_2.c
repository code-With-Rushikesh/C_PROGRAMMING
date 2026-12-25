#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPallindrome
// Description   : Display all palindrome numbers from singly linear linked list
// Input         : PNODE (Head pointer)
// Output        : None (Prints palindrome elements)
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

void DisplayPallindrome(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0, iRev = 0;

    printf("Palindrome elements are :\n");
    while (temp != NULL)
    {
        if (temp->Data >= 0)
        {
            iNo = temp->Data;
            iRev = 0;

            while (iNo != 0)
            {
                iRev = (iRev * 10) + (iNo % 10);
                iNo = iNo / 10;
            }

            if (iRev == temp->Data)
            {
                printf("%d\n", temp->Data);
            }
        }
        temp = temp->Next;
    }
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;
    int iSize = 0, iCnt = 0, iNo = 0;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    for (iCnt = 1; iCnt <= iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt);
        scanf("%d", &iNo);
        InsertFirst(&First, iNo);
    }

    DisplayPallindrome(First);

    return 0;
}