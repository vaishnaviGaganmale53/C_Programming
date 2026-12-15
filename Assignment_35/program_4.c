/*
Q.4 Write a recursive program which accept number from user and return its factorial.

Input: 5

Output: 120

Prototype: int Fact(int iNo)
*/

#include<stdio.h>

int Fact(int iNo)
{
    static int iMult = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo > 0)
    {
        iMult = iMult * iNo;
        iNo--;
        Fact(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d", iRet);

    return 0;
}