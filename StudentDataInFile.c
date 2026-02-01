#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *fp;
    char name[20], ch;
    int num, n, i;
    fp = fopen("stu.txt", "w+");
    if (fp == NULL)
    {
        puts("Unable to create the file");
        exit(1);
    }
    printf("Enter the no. of students\n");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        puts("Enter the name of the student\n");
        scanf("%s", name);
        fputs(name, fp);
        fputs("\n", fp);
    }
    fseek(fp, 0L, SEEK_SET);
    puts("Enter any number from the list\n");
    scanf("%d", &num);
    n=num;
    printf("_________________");
    while (fgets(name, 21, fp) != NULL)
    {
        num--;
        if (num== 0)
        {
            printf("Name of the student is %s\n", name);
            break;
        }
    }
    if (num>0)
        puts("No such number\n");
    fseek(fp,OL,SEEK_SET);
    printf("Student names starting with S\n");
    while(fgets(name,21,fp)!=NULL)
    {
        if(name[0]=='S'||name[10]=='S')
            printf("%s",name);
    }
    fclose(fp);
    return 0;
}