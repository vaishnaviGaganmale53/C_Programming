/*
Q.5 Write a recursive program which accepts a number from the user and returns its reverse number.

Input: 523

Output: 325
*/

#include<stdio.h>

int ReverseRec(int iNo, int iRev)
{
    if(iNo == 0)
    {
        return iRev;
    }

    iRev = (iRev * 10) + (iNo % 10);

    return ReverseRec(iNo / 10, iRev);
}

int Reverse(int iNo)
{
    return ReverseRec(iNo, 0);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("Reverse number is: %d\n", iRet);

    return 0;
}
