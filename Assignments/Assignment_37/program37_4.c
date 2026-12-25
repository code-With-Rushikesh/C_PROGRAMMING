#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : SecMaximum
// Description   : Return second maximum element from singly linear linked list
// Input         : PNODE (Head pointer)
// Output        : Integer (Second maximum value)
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 25/11/2026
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

int SecMaximum(PNODE head)
{
    PNODE temp = head;
    int iMax1 = 0;
    int iMax2 = 0;

    if ((head == NULL) || (head->Next == NULL))
    {
        return 0;
    }

    while (temp != NULL)
    {
        if (temp->Data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = temp->Data;
        }
        else if ((temp->Data > iMax2) && (temp->Data != iMax1))
        {
            iMax2 = temp->Data;
        }
        temp = temp->Next;
    }

    return iMax2;
}

////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point Of The Application
//
////////////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;
    int iSize = 0, iCnt = 0, iNo = 0, iRet = 0;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    for (iCnt = 1; iCnt <= iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt);
        scanf("%d", &iNo);
        InsertFirst(&First, iNo);
    }

    iRet = SecMaximum(First);
    printf("Second Maximum number is : %d\n", iRet);

    return 0;
}