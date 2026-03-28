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
    double b;
    for(int i=0;i<=9;i++)
    {
        scanf("%lf",&po[i].b);
        po[i].r=po[i].b*po[i].b*3.14;
        po[i].j=po[i].b*2*3.14;
        printf("%d. 반지름:%f, 원넓이:%f, 원주:%f\n",i+1,po[i].b,po[i].r,po[i].j);
    }
    for(int i=0;i<=9;i++)
    {
        for(int j=i+1;j<=10;j++)
        {
            if(po[i].r>po[j].r)
            {
                b=po[i].r;
                po[i].r=po[j].r;
                po[j].r=b;
            }
        }
    }
    for(int i=0;i<=9;i++)
    {
        printf("%d.원넓이:%f %f,\n",i+1,po[i].r,po[i].b);
    }
    return 0;
}
