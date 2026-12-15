/*

Assignment 32 

1
Write a recursive program which displays the following pattern using recursion.

Output: * * * * *


*/



#include<stdio.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("* ");
        iCnt++;

        Display();
    }
}

int main()
{
    Display();

    return 0;
}




