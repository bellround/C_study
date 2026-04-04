#include <stdio.h>
void Swap3(int *a, int *b, int *c)
{
    int temp = (*a) , te = (*b);
    (*a) = (*c);
    (*b) = temp;
    (*c) = te;
}
int main()
{
    int num1, num2, num3;
    scanf("%d %d %d", &num1, &num2, &num3);
    Swap3(&num1, &num2, &num3);
    printf("%d %d %d", num1, num2, num3);
    return 0;
}
