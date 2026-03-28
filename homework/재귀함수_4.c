#include <stdio.h>
int n[100][100]={0};
int f(int s,int e,int a)
{
    if(e==a)
    {
        return 0;
    }
    if(s==e)
    {
        n[e][e]=1;
        return f(0,e+1,a);
    }
    else if(s==0)
    {
        n[e][0]=1;
        return f(s+1,e,a);
    }
    n[e][s]=n[e-1][s-1]+n[e-1][s];
    return f(s+1,e,a);
}
int main()
{
    int a,k;
    scanf("%d",&a);
    n[0][0]=1;
    f(0,0,a);
    scanf("%d",&k);
    printf("%d",n[a-1][k-1]);
    return 0;
}
