#include <stdio.h>
struct a
{
    double b;
    double r;
    double j;
};
int main()
{
    struct a po[10];
    for(int i=0;i<=10;i++)
    {
        scanf("%lf",&po[i].b);
        po[i].r=po[i].b*po[i].b*3.14;
        po[i].j=po[i].b*2*3.14;
    }
    return 0;
}
