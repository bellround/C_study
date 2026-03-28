#include <stdio.h>
struct b
{
    char name[20];
    char deme[20];
    char home[20];
};
int main()
{
    struct b po[5];
    for(int i=0;i<=4;i++)
    {
        scanf("%s %s %s",&po[i].name,&po[i].deme,&po[i].home);
        printf("%d 성명:%s, 출생지:%s, 거주지:%s\n",i+1,po[i].name,po[i].deme,po[i].home);
    }
    return 0;
}
