#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayProduct
// Description   : Display product of non-zero digits of each element
// Input         : PNODE (Head pointer)
// Output        : None (Prints product for each node)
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

void DisplayProduct(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0, iDigit = 0, iProduct = 0;

    printf("Product of digits of each element :\n");
    while (temp != NULL)
    {
        iNo = temp->Data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        if (iNo == 0)
        {
            iProduct = 0;
        }
        else
        {
            iProduct = 1;
            while (iNo != 0)
            {
                iDigit = iNo % 10;
                if (iDigit != 0)
                {
                    iProduct = iProduct * iDigit;
                }
                iNo = iNo / 10;
            }
        }

        printf("%d\n", iProduct);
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

    DisplayProduct(First);

    return 0;
}