// Question 3 (Added Standard Companion Problem)
// Write a program which display product of all digits of each element from singly linear linked list.

// Function Prototype: void DisplayProduct(PNODE Head);

// Input linked list: |11|->|20|->|32|->|41|

// Output: 1 0 6 4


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

void DisplayProduct(PNODE Head)
{
    int iNo = 0, iDigit = 0, iMult = 1;

    while(Head != NULL)
    {
        iNo = Head->Data;
        if(iNo < 0)
        {
            iNo = -iNo;
        }

        iMult = 1;
        if(iNo == 0)
        {
            iMult = 0;
        }

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iMult = iMult * iDigit;
            iNo = iNo / 10;
        }

        printf("%d\t", iMult);
        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 101);
    InsertFirst(&First, 51);
    InsertFirst(&First, 21);
    InsertFirst(&First, 11);

    DisplayProduct(First);

    return 0;
}