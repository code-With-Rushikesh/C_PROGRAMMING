#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPerfect
// Description   : Display all perfect numbers from singly linear linked list
// Input         : PNODE (Head pointer)
// Output        : Integer (Count of perfect numbers, or 0)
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

int DisplayPerfect(PNODE head)
{
    PNODE temp = head;
    int iCnt = 0, iSum = 0;

    printf("Perfect numbers are :\n");
    while (temp != NULL)
    {
        iSum = 0;
        if (temp->Data > 0)
        {
            for (iCnt = 1; iCnt <= (temp->Data / 2); iCnt++)
            {
                if ((temp->Data % iCnt) == 0)
                {
                    iSum = iSum + iCnt;
                }
            }

            if (iSum == temp->Data)
            {
                printf("%d\n", temp->Data);
            }
        }
        temp = temp->Next;
    }
    return 0;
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

    DisplayPerfect(First);

    return 0;
}
