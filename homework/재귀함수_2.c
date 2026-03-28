#include <stdio.h>
int ff(int i)
{
    if(i==0){return 0;}
    printf("*");
    return ff(i-1);
}
int f(int a,int b)
{
    if(b==a){return 0;}
    ff(b);
    printf("\n");
    return f(a,b+1);
}
int main()
{
    int n;
    scanf("%d",&n);
    f(n+1,1);
    return 0;
}
