/*Return Product of All Odd Elements

5. Accept N numbers from user and return product of all odd elements.
Input:N:6
Elements: 15 66 3 70 10 88
Output: 45
Input:N: 6
Elements: 44 66 72 70 10 88
Output: 0
*/

#include <stdio.h>
#include <stdlib.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

int Product(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMult = 1;
    BOOL bHasOdd = FALSE;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] % 2 != 0)
        {
            iMult = iMult * Arr[iCnt];
            bHasOdd = TRUE;
        }
    }

    if (bHasOdd == FALSE)
    {
        return 0;
    }

    return iMult;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Product(p, iSize);

    printf("Product is %d\n", iRet);

    free(p);

    return 0;
}