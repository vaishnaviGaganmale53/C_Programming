/*
Q.2 Write a recursive program which accepts a number from the user and returns the largest digit.

Input: 87983

Output: 9
*/

#include<stdio.h>

int Max(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;

    iMax = Max(iNo / 10);

    if(iDigit > iMax)
    {
        return iDigit;
    }
    else
    {
        return iMax;
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("Largest digit is: %d\n", iRet);

    return 0;
}
