// Write a program which search last occurrence of particular element from singly linear linked list. Function should return position at which element is found.

// Function Prototype: int SearchLastOcc(PNODE Head, int no);

// Input linked list: |10|->|20|->|30|->|40|->|50|->|30|->|70|

// Input element: 30

// Output: 6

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

int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 1;
    int iLastPos = -1;

    while(Head != NULL)
    {
        if(Head->Data == no)
        {
            iLastPos = iPos;
        }
        iPos++;
        Head = Head->Next;
    }

    return iLastPos;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 101);
    InsertFirst(&First, 51);
    InsertFirst(&First, 21);
    InsertFirst(&First, 11);

    iRet = SearchLastOcc(First, 51);
    printf("Last occurrence is at position: %d\n", iRet);

    return 0;
}