#include <stdio.h>
int main()
{
    int a[25], i, pos = 0, neg = 0, zero = 0, even = 0, odd = 0;
    printf("Enter the elements of the list:");
    for (i = 0; i < 25; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < 25; i++)
    {
        if (a[i] == 0)
            zero++;
        else if (a[i] > 0)
            pos++;
        else
            neg++;
    }
    for (i = 0; i < 25; i++)
    {
        if (a[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    printf("positive:%d", pos);
    printf("\nnegative:%d", neg);
    printf("\nzero:%d", zero);
    printf("\nodd:%d", odd);
    printf("\neven:%d", even);
    return 0;
}