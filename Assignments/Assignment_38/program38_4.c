#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplaySmall
// Description   : Display smallest digit of each element from linked list
// Input         : PNODE (Head pointer)
// Output        : None (Prints smallest digit per node)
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

void DisplaySmall(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0, iDigit = 0, iMin = 0;

    printf("Smallest digit of each element :\n");
    while (temp != NULL)
    {
        iNo = temp->Data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        if (iNo == 0)
        {
            iMin = 0;
        }
        else
        {
            iMin = 9;
            while (iNo != 0)
            {
                iDigit = iNo % 10;
                if (iDigit < iMin)
                {
                    iMin = iDigit;
                }
                iNo = iNo / 10;
            }
        }

        printf("%d\n", iMin);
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

    DisplaySmall(First);

    return 0;
}