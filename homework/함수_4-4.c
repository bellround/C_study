#include <stdio.h>
double A(int a,int b)
{
    double r;
    r=(a+b)/2.0;
    return r;
}
int main()
{
    int x=10,y=20;
    int r;
    r=A(x,y);
    printf("두 수의 평균은 %d\n",r);
    return 0;
}
