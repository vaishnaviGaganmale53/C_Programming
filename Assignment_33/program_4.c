/*

4
Write a recursive program which displays the following pattern.

Input: 6

Output: A B C D E F

*/



#include<stdio.h>

void Display(int iNo)
{
    static char ch = 'A';

    if(iNo > 0)
    {
        printf("%c ", ch);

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