#include <stdio.h>
int a(int n1,int n2)
{
    return n1+n2;
}
void s(int n)
{
    printf("덧셈결과 출력: %d \n",n);
}
int r(void)
{
    int n;
    scanf("%d",&n);
    return n;
}
void h(void)
{
    printf("두 개의 정수를 입력하시면 덧셈결과가 출력됩니다. \n");
    printf("자! 그럼 두 개의 정수를 입력하세요. \n");
}
int main()
{
    int rr,n1,n2;
    h();
    n1=r();
    n2=r();
    rr=a(n1,n2);
    s(rr);
    return 0;
}
