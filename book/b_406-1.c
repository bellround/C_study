#include <stdio.h>
int main()
{
    int n = 4;
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        for (int j = i * n + 1; j <= i * n + n; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    for (int i = 1; i < n + 1; i++)
    {
        for (int j = n * n - n + i; j > 0; j -= n)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = n * n - n * i; j > n * n - (i + 1) * n; j--)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = n - i; j <= n * n; j += n)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}
