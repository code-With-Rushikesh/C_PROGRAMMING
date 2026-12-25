#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Minimum
// Description   : Return smallest element from singly linear linked list
// Input         : PNODE (Head pointer) |230| -> |30| -> |22| 
// Output        : Integer (Minimum element, or 0 if list is empty) |22|
// Author        : Rushikesh Mahesh Suryawanshi
// Date          : 25/12/2026
//
////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->next = NULL;
    newn->data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn;
    }
}

int Minimum(PNODE head)
{
    if (head == NULL)
    {
        return 0;
    }

    int iMin = head->data;
    PNODE temp = head->next;

    while (temp != NULL)
    {
        if (temp->data < iMin)
        {
            iMin = temp->data;
        }
        temp = temp->next;
    }

    return iMin;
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

    iRet = Minimum(First);

    printf("Minimum is : %d\n", iRet);

    return 0;
}