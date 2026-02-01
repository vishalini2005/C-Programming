#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct employee
{
    int code;
    char name[50];
    int join_year;
};
int main()
{
    int num, i, current_year;
    struct employee emp[10];
    printf("Enter the number of employees:\n");
    scanf("%d", &num);
    printf("\nEnter details for employees:\n");
    for (i = 0; i < num; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee code:\n");
        scanf("%d", &emp[i].code);
        printf("Employee name:\n");
        scanf("%s", emp[i].name);
        printf("Year of joining:\n");
        scanf("%d", &emp[i].join_year);
    }
    printf("\nEnter current year:\n");
    scanf("%d", &current_year);
    printf("\nEmployees with tenure of 3 or more years:\n");
    for (i = 0; i < num; i++)
    {
        int tenure = current_year - emp[i].join_year;
        if (tenure >= 3)
            printf("%s\n", emp[i].name);
        else
            printf("\nEmployee working below three years: %s\n", emp[i].name);
    }
    return 0;
}