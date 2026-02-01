#include <stdio.h>
#include <string.h>
struct student
{
    int rno;
    char name[50];
};
int main()
{
    FILE *mf, *tf, *uf;
    struct student st[100];
    int n = 0;
    mf = fopen("master.txt", "r");
    if (mf == NULL)
    {
        printf("Error opening master");
        return 1;
    }
    while (fscanf(mf, "%d %s", &st[n].rno, st[n].name) != EOF)
    {
        n++;
    }
    fclose(mf);
    fclose(mf);
    tf = fopen("transaction.txt","r");
    if(tf == NULL)
    {
        printf("Error opening transaction file");
        return 1;
    }
    int roll, i;
    char action;
    while(fscanf(tf,"%d %c",&roll,&action) != EOF)
    {
        if(action == 'A')
        {
            char name[10];
            fscanf(tf,"%s",name);
            st[n].rollno = roll;
            strcpy(st[n].name,name);
            n++;
        }
        else if(action == 'D')
        {
            int i, found = 0;
            for(i = 0; i < n; i++)
            {
                if(st[i].rollno == roll)
                {
                    found = 1;
                    break;
                }
            }
            if(found)
            {
                for(; i < n-1; i++)
                {
                    st[i] = st[i+1];
                }
                n--;
            }
        }
    }
    fclose(tf);
    uf = fopen("updated-list.txt","w");
    if(uf == NULL)
    {
        printf("Error creating updated list file");
        return 1;
    }
    for(i = 0; i < n; i++)
    {
        fprintf(uf,"%d %s\n", st[i].rollno, st[i].name);
    }
    fclose(uf);
    printf("updated list created successfully\n");
    return 0;
}