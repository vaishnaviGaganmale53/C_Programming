// Write a program which displays all elements which are perfect from singly linear linked list.

// Function Prototype: int DisplayPerfect(PNODE Head);

// Input linked list: |11|->|28|->|17|->|41|->|6|->|89|

// Output: 6 28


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

int DisplayPerfect(PNODE Head)
{
    int iSum = 0, iCnt = 0, iCount = 0;

    while(Head != NULL)
    {
        iSum = 0;
        for(iCnt = 1; iCnt <= (Head->Data / 2); iCnt++)
        {
            if((Head->Data % iCnt) == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if((Head->Data > 0) && (iSum == Head->Data))
        {
            printf("%d\t", Head->Data);
            iCount++;
        }

        Head = Head->Next;
    }
    printf("\n");

    return iCount;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 101);
    InsertFirst(&First, 51);
    InsertFirst(&First, 21);
    InsertFirst(&First, 11);

    DisplayPerfect(First);

    return 0;
}