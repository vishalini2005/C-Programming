#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the value of sides of a triangle:");
    scanf("%d%d%d", &a, &b, &c);
    if ((a > b && a > c) && (a < (b + c)))
        printf("It is a valid triangle");
    else if ((b > a && b > c) && (b < (a + c)))
        printf("It is a valid triangle");
    else if ((c > a && c > b) && (c < (a + b)))
        printf("It is a valid triangle");
    else
        printf("It is not a valid triangle");
    return 0;
}