/*5
Write a recursive program which displays the following pattern using recursion.

Output: a b c d e f


*/



#include<stdio.h>

void Display()
{
    static char ch = 'a';

    if(ch <= 'f')
    {
        printf("%c\n", ch);
        ch++;

        Display();
    }
}

int main()
{
    Display();

    return 0;
}