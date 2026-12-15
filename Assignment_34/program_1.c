/*
Q1
Write a recursive program which accepts a string from the user and counts white spaces.

Input: HE llo WOr ID

Output: 3
*/

#include<stdio.h>
#include<ctype.h>

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(isspace((unsigned char)*str))
    {
        return 1 + WhiteSpace(str + 1);
    }
    else
    {
        return WhiteSpace(str + 1);
    }
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string: ");
    fgets(arr, sizeof(arr), stdin);

    iRet = WhiteSpace(arr);

    printf("Number of white spaces are: %d\n", iRet);

    return 0;
}
