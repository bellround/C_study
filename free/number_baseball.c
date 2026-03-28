#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int base[4];
    while (1 == 1)
    {
        int bc[11] = {0};
        for (int i = 0; i < 4; i++)
        {
            base[i] = rand()%10;
        }
        for (int i = 0; i < 4; i++)
        {
            if (bc[base[i]] == 0)
            {
                bc[base[i]] = 1;
            }
            else{bc[10] = 10;}
        }
        if (bc[10] == 0){break;}
    }
    for (int i = 0; i < 10; i++)
    {
        int cheak[4],b = 0,s = 0;
        for (int j = 0; j < 4; j++)
        {
            scanf(" %d",&cheak[j]);
            if (base[j] == cheak[j])
            {
                s += 1;
            }
            else{
                for (int k = 0; k < 4; k++)
                {
                    if (base[k] == cheak[j])
                        b += 1;
                }
            }
        }
        if (s == 4){
            printf("HomeRun");
            return 0;
        }
        else{
            printf("s : %d b : %d\n",s, b);
        }
    }
    for (int k = 0; k < 4; k++)
    {
        printf("%d ",base[k]);
    }
    return 0;
}
