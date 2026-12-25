#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : SearchLastOcc
// Description   : Search last occurrence of element in singly linear linked list
// Input         : PNODE (Head pointer), int (Search value)
// Output        : Integer (1-based position or -1 if not found)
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

int SearchLastOcc(PNODE head, int No)
{
    PNODE temp = head;
    int iCount = 1;
    int iPos = -1;

    while (temp != NULL)
    {
        if (temp->Data == No)
        {
            iPos = iCount;
        }
        temp = temp->Next;
        iCount++;
    }

    return iPos;
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;
    int iSize = 0, iCnt = 0, iNo = 0, iValue = 0, iRet = 0;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    for (iCnt = 1; iCnt <= iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt);
        scanf("%d", &iNo);
        InsertFirst(&First, iNo);
    }

    printf("Enter number to search : ");
    scanf("%d", &iValue);

    iRet = SearchLastOcc(First, iValue);
    if (iRet == -1)
    {
        printf("Number not found\n");
    }
    else
    {
        printf("Last occurrence is at position : %d\n", iRet);
    }

    return 0;
}