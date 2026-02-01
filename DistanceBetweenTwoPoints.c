#include <stdio.h>
#include <conio.h>
#include <math.h>
float dis(int x1, int y1, int x2, int y2)
{
    float distance;
    distance = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2));
    return distance;
}
float area(int x1, int y1, int x2, int y2, int x3, int y3)
{
    float a, b, c, area2, s;
    a = dis(x1, y1, x2, y2);
    b = dis(x1, y1, x3, y3);
    c = dis(x2, y2, x3, y3);
    s = (a + b + c) / 2;
    area2 = sqrt(s * (s - a) * (s - b) * (s - c));
    return area2;
}
int main()
{
    int x1, x2, x3, y1, y2, y3, x, y;
    float A, A1, A2, A3;
    printf("\nEnter the coordinates of first point of the triangle:\n");
    scanf("%d%d", &x1, &y1);
    printf("\nEnter the coordinates of second point of the triangle:\n");
    scanf("%d%d", &x2, &y2);
    printf("\nEnter the coordinates of third point of the triangle:\n");
    scanf("%d%d", &x3, &y3);
    printf("\nEnter the point to check its position:\n");
    scanf("%d%d", &x, &y);
    A = area(x1, y1, x2, y2, x3, y3);
    A1 = area(x, y, x2, y2, x3, y3);
    A2 = area(x1, y1, x, y, x3, y3);
    A3 = area(x1, y1, x2, y2, x, y);
    if (!((A1 + A2 + A3 > A) || (A1 + A2 + A3 < A)))
        printf("\n\nThe point (%d,%d) lies inside of triangle", x, y);
    else
        printf("\n\nThe point (%d,%d) lies outside of triangle", x, y);
    getch();
    return 0;
}