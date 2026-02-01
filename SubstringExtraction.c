#include <stdio.h>
#include <string.h>
int main()
{
    char source[30];
    int len, pos, start, i;
    printf("Enter string:\n");
    gets(source);
    printf("Enter position to retrieve substring:\n");
    scanf("%d", &pos);
    printf("Enter length of string to retrieve:\n");
    scanf("%d", &len);
    start = pos - 1;
    printf("Substring is: ");
    if (len == 0)
    {
        for (i = start; i < strlen(source); i++)
        {
            printf("%c", source[i]);
        }
    }
    else
    {
        for (i = start; i < start + len; i++)
        {
            printf("%c", source[i]);
        }
    }
    return 0;
}