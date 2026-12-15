/*
Q.3Write a recursive program which accepts a string from the user and counts the number of small characters.

Input: HElloWorlD

Expected Output in assignment: 5
*/

#include<stdio.h>
#include<ctype.h>

int Small(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(islower((unsigned char)*str))
    {
        return 1 + Small(str + 1);
    }
    else
    {
        return Small(str + 1);
    }
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string: ");
    fgets(arr, sizeof(arr), stdin);

    iRet = Small(arr);

    printf("Number of small characters are: %d\n", iRet);

    return 0;
}
