#include <stdio.h>
#include <stdlib.h>

// Recursively calculate sum from 1 to number
int recursiveSum(int number)
{
    if(number==1)
    {
        return 1;
    }
    else
    {
        return number+recursiveSum(number-1);
    }
}

int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    printf("Sum result:%d",recursiveSum(n));

    return 0;
}
