// Write a program which displays all elements which are prime from singly linear linked list.

// Function Prototype: int DisplayPrime(PNODE Head);

// Input linked list: |11|->|20|->|17|->|41|->|22|->|89|

// Output: 11 17 41 89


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

int DisplayPrime(PNODE Head)
{
    int iCnt = 0, iCount = 0;
    BOOL bFlag = TRUE;

    while(Head != NULL)
    {
        if(Head->Data <= 1)
        {
            bFlag = FALSE;
        }
        else
        {
            bFlag = TRUE;
            for(iCnt = 2; (iCnt * iCnt) <= Head->Data; iCnt++)
            {
                if((Head->Data % iCnt) == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }
        }

        if(bFlag == TRUE)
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

    DisplayPrime(First);

    return 0;
}