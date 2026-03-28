#include <stdio.h>
int Big(int a,int b)
{
    return (a>b)?a:b;
}
int main()
{
    int a=10,b=20;
    printf("두 수 중에 큰 값은 %d\n",Big(a,b));
    return 0;
}
