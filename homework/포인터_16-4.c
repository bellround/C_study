#include <stdio.h>
void lu(int k[4], char  *re)
{
    int sum = 0;
    for (int i = 0; i < 4; i++)
    {
        if (k[i] == 1)
        {
            sum += 1;
        }
    }
    if (sum == 0)
    {
        printf("À·");
        re = "dbt";
    }
    else if (sum == 1)
    {
        printf("µµ");
        re = "do";
    }
    else if (sum == 2)
    {
        printf("°³");
        re = "ge";
    }
    else if (sum == 3)
    {
        printf("°É");
        re ="girl";
    }
    else
    {
        printf("¸ð");
        re = "mo";
    }
}
int main()
{
    int a[4][4];
    char re[10];
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j< 4; j++)
        {
            scanf("%d", &a[i][j]);
        }
        lu(a[i], re);
    }
    return 0;
}
