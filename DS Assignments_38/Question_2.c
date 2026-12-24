// Question 2: Display All Palindrome Elements of Singly Linked List
// Function Prototype: void DisplayPallindrome(PNODE Head);

// Input linked list: |11|->|28|->|17|->|414|->|6|->|89|

// Output: 11 6 414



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

void DisplayPallindrome(PNODE Head)
{
    while (Head != NULL)
    {
        int temp = Head->Data;
        int rev = 0;

        while (temp != 0)
        {
            rev = (rev * 10) + (temp % 10);
            temp = temp / 10;
        }

        if (rev == Head->Data)
        {
            printf("%d ", Head->Data);
        }

        Head = Head->Next;
    }
    printf("\n");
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

    // Inserted in reverse order so list becomes 11->28->17->414->6->89
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Input linked list:\n");
    Display(First);

    printf("Output:\n");
    DisplayPallindrome(First);

    FreeList(&First);
    return 0;
}