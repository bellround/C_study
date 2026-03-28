#include <stdio.h>
long long int f(int a,long long int b,long long int c)
{
    if(a<3){return c;}
    return f(a-1,c,b+c);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%lld",f(n,1,1));
    return 0;
}
