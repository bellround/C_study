#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d",&a, &b);
    int *ptr1 = &a, *ptr2 = &b;
    *ptr1 ^= *ptr2;
    *ptr2 ^= *ptr1;
    *ptr1 ^= *ptr2;
    printf("%d %d",a, b);
    return 0;

}
