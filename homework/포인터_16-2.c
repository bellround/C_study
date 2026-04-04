#include <stdio.h>
void Sumeven(int *pa, int *re)
{
    for (int i = 0; i < 10; i++)
    {
        if(pa[i] %2 == 0){
                (*re) += pa[i];
        }
    }
}
int main()
{
    int a[10], re = 0;
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }
    Sumeven(a,&re);
    printf("%d", re);
}
