// Question 5: Display Largest Digits of All Elements from Singly Linear Linked List
// Function Prototype: void DisplayLarge(PNODE Head);

// Input linked list: |11|->|250|->|532|->|419|

// Output: 1 5 5 9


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

void DisplayLarge(PNODE Head)
{
    while (Head != NULL)
    {
        int num = Head->Data;
        int maxDigit = 0;

        if (num < 0)
        {
            num = -num;
        }

        while (num != 0)
        {
            int digit = num % 10;
            if (digit > maxDigit)
            {
                maxDigit = digit;
            }
            num = num / 10;
        }

        printf("%d ", maxDigit);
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

    // Inserted in reverse order so list becomes 11->250->532->419
    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    printf("Input linked list:\n");
    Display(First);

    printf("Output:\n");
    DisplayLarge(First);

    FreeList(&First);
    return 0;
}


// C:\Users\gagan\OneDrive\Desktop\Logic_Building_Assignments\DS Assignments\Assignment_38>Myexe.exe
// Input linked list:
// |11|->|250|->|532|->|419|->NULL
// Output:
// 1 5 5 9