#include <stdio.h>
int SquareByValue(int a)
{
    a = a * a;
    return a;
}
void SquareByReference(int *a)
{
    (*a) = (*a) * (*a);
}

int main()
{
    int num;
    scanf("%d", &num);
    printf("%d %d\n", SquareByValue(num), num);
    SquareByReference(&num);
    printf("%d",num);
    return 0;
}
