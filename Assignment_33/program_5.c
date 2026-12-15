/*

5
Write a recursive program which displays the following pattern.

Input: 6

Output: a b c d e f

*/



#include<stdio.h>

void Display(int iNo)
{
    static char ch = 'a';

    if(iNo > 0)
    {
        printf("%c\n", ch);

        ch++;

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