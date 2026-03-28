#include <stdio.h>
struct employee
{
    char n[100];
    char b[100];
    int m;
};
int main()
{
    struct employee a[3];
    for(int i=0;i<3;i++)
    {
        scanf("%s",&a[i].n);
        scanf("%s",&a[i].b);
        scanf("%d",&a[i].m);
        printf("%s\n",a[i].n);
        printf("%s\n",a[i].b);
        printf("%d\n",a[i].m);
    }
    return 0;
}
