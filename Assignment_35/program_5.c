/*
Q.5Write a recursive program which accept number from user and return its product of digits.

Input: 523

Output: 30

Prototype: int Mult(int iNo)
*/

#include<stdio.h>

int mult(int iNo)
{
    static int imult = 1;
    int iDigit = 0;
    if(iNo < 0)
    {
       iNo = -iNo;
    }
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        imult = imult * iDigit;
        iNo = iNo / 10;
        mult(iNo);

    }
    return mult;
}
int main()
{
    int ivalue = 0, iRet = 0;
    printf("Enter number :");
    scanf("%d",&ivalue);

    iRet = mult(ivalue);
    printf("%d",iRet);

    return 0;
}