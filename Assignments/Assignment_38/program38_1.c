#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Reverse
// Description   : Reverse digits of each element in singly linear linked list
// Input         : PNODE (Head pointer) 18  98  17  96  6
// Output        : None (Modifies node data in place) 81  89  71  69 6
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

void Reverse(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0, iRev = 0, iSign = 1;

    while (temp != NULL)
    {
        iNo = temp->Data;
        iSign = 1;
        if (iNo < 0)
        {
            iSign = -1;
            iNo = -iNo;
        }

        iRev = 0;
        while (iNo != 0)
        {
            iRev = (iRev * 10) + (iNo % 10);
            iNo = iNo / 10;
        }

        temp->Data = iRev * iSign;
        printf("|%d|", temp->Data);
        if (temp->Next != NULL)
        {
            printf("->");
        }
        temp = temp->Next;
    }
    printf("\n");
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

    Reverse(First);

    return 0;
}
