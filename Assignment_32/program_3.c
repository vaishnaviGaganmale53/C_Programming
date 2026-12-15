
/*

3
Write a recursive program which displays the following pattern using recursion.

Output: 5 4 3 2 1

*/



#include<stdio.h>

void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\n", iCnt);
        iCnt--;

        Display();
    }
}

int main()
{
    Display();

    return 0;
}


