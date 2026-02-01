#include <stdio.h>
void main()
{
    int A, B;
    printf("Enter your marks:");
    scanf("%d%d", &A, &B);
    if (A >= 55 && B >= 45)
        printf("Passed the exam");
    else if (A >= 45 && B >= 55)
        printf("Passed the exam");
    else if (A >= 45 && B < 45)
        printf("Allowed to reappear for the exam");
    else
        printf("Fail");
    getch();
}