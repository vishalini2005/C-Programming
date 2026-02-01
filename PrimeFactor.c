#include <stdio.h>
void primefactors(int num)
{
    int count;
    printf("\nPrime factors of %d are:\n", num);
    for (count = 2; num > 1; count++)
    {
        while (num % count == 0)
        {
            printf("%d ", count);
            num = num / count;
        }
    }
}
int main()
{
    int num;
    printf("Enter a positive integer:\n");
    scanf("%d", &num);
    primefactors(num);
    return 0;
}