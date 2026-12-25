#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPrime
// Description   : Display all prime numbers from singly linear linked list
// Input         : PNODE (Head pointer)
// Output        : Integer (Count of prime numbers, or 0)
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

void DisplayPrime(PNODE head)
{
    PNODE temp = head;
    int iCnt = 0;
    BOOL bFlag = TRUE;

    printf("Prime numbers are :\n");
    while (temp != NULL)
    {
        if (temp->Data >= 2)
        {
            bFlag = TRUE;
            for (iCnt = 2; iCnt <= (temp->Data / 2); iCnt++)
            {
                if ((temp->Data % iCnt) == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }

            if (bFlag == TRUE)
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

    DisplayPrime(First);

    return 0;
}