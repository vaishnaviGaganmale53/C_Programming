// Question 1: Reverse Each Element of Singly Linked List
// Function Prototype: void Reverse(PNODE Head);

// Input linked list: |11|->|28|->|17|->|41|->|6|->|89|

// Output: |11|->|82|->|71|->|14|->|6|->|98|


#include <stdio.h>
#include <stdlib.h>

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
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    if (newn == NULL)
    {
        return;
    }

    newn->Data = no;
    newn->Next = NULL;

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

void Reverse(PNODE Head)
{
    while (Head != NULL)
    {
        int num = Head->Data;
        int rev = 0;

        while (num != 0)
        {
            rev = (rev * 10) + (num % 10);
            num = num / 10;
        }

        Head->Data = rev;
        Head = Head->Next;
    }
}

void Display(PNODE Head)
{
    while (Head != NULL)
    {
        printf("|%d|->", Head->Data);
        Head = Head->Next;
    }
    printf("NULL\n");
}

void FreeList(PPNODE Head)
{
    PNODE temp = NULL;
    while (*Head != NULL)
    {
        temp = *Head;
        *Head = (*Head)->Next;
        free(temp);
    }
}

int main()
{
    PNODE First = NULL;

    // Inserted in reverse order so list becomes 11->28->17->41->6->89
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Input linked list:\n");
    Display(First);

    Reverse(First);

    printf("Output:\n");
    Display(First);

    FreeList(&First);
    return 0;
}

