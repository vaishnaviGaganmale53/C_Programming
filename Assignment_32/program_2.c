/*

2
Write a recursive program which displays the following pattern using recursion.

Output: 1 2 3 4 5


*/


#include<stdio.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\n", iCnt);
        iCnt++;

        Display();
    }
}

int main()
{
    Display();

    return 0;
}