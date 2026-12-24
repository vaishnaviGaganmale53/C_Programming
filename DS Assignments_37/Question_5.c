// Write a program which display addition of digits of element from singly linear linked list.

// Function Prototype: int SumDigit(PNODE Head);

// Input linked list: |110|->|230|->|20|->|240|->|640|

// Output: 2 5 2 6 10

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->Next = NULL;
    newn->Data = no;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

int SumDigit(PNODE Head)
{
    int iNo = 0, iSum = 0, iTotalSum = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        if(iNo < 0)
        {
            iNo = -iNo;
        }

        iSum = 0;
        while(iNo != 0)
        {
            iSum = iSum + (iNo % 10);
            iNo = iNo / 10;
        }

        printf("%d\t", iSum);
        iTotalSum = iTotalSum + iSum;
        Head = Head->Next;
    }
    printf("\n");

    return iTotalSum;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 101);
    InsertFirst(&First, 51);
    InsertFirst(&First, 21);
    InsertFirst(&First, 11);

    SumDigit(First);

    return 0;
}