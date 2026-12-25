#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Addition
// Description   : Return addition of all elements from singly linear linked list
// Input         : PNODE (Head pointer)
// Output        : Integer (Sum of node data)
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

int Addition(PNODE head)
{
    int iSum = 0;

    while(head != NULL)
    {
        iSum = iSum + head->data;
        head = head->next;
    }
    return iSum;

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

    iRet = Addition(First);

    printf("Addition is : %d\n", iRet);

    return 0;
    
}