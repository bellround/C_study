#include <stdio.h>
struct b
{
    char name;
    char deme;
    char home;
};
int main()
{
    struct b po[5];
    for(int i=0;i<=4;i++)
    {
        scanf("%c %c %c",&po[i].name,&po[i].deme,&po[i].home);
    }
    return 0;
}
