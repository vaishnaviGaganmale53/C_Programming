/*

Assignment 33

1
Write a recursive program which displays the following pattern.

Input: 5

Output: * * * * *


*/



#include<stdio.h>

void Display(int iNo)
{
    if(iNo > 0)
    {
        printf("* ");
        iNo--;

        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    Display(iValue);

    return 0;
}


