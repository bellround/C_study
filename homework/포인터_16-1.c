#include <stdio.h>
void Add(int *sum1, int *sum2, int *re)
{
    (*re) = (*sum1) + (*sum2);
}

void Sub(int *m1, int *m2, int *re)
{
    (*re) = (*m1) - (*m2);
}

void Mul(int *g1, int *g2, int *re)
{
    (*re) = (*g1) * (*g2);
}

void Div(int *n1, int *n2, int *re)
{
    (*re) = (*n1) / (*n2);
}

int main()
{
    int a, b, num = 0;
    scanf("%d %d", &a, &b);
    Add(&a, &b, &num);
    printf("%d\n", num);
    Sub(&a, &b, &num);
    printf("%d\n",num);
    Mul(&a, &b, &num);
    printf("%d\n", num);
    Div(&a, &b, &num);
    printf("%d\n",num);
    return 0;
}
