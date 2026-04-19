#include <stdio.h>
void set1(int *gesu, int *n, int *s1, int o_t)
{
    while (gesu[0] > 1 && gesu[1] > o_t - 1)
    {
        s1[1] += 1;
        gesu[0] -=2;
        gesu[1] -= o_t;
        for (int i = 2; i !=0 ; i--)
        {
            if (n[2] != 0)
            {
                n[2] -= 1;
                s1[0] += 5000;
            }
            else if (n[0] != 0)
            {
                n[0] -= 1;
                s1[0] += 3500;
            }
            else
            {
                n[1] -= 1;
                s1[0] += 3000;
            }
        }
        for (int i = 0; i < o_t; i++)
            if (n[3] != 0)
            {
                n[3] -= 1;
                s1[0] += 7000;
            }
            else if (n[4] != 0)
            {
                n[4] -= 1;
                s1[0] += 6000;
            }
            else
            {
                n[5] -= 1;
                s1[0] += 5500;
            }
        }
    }


int main()
{
    while (1)
    {
        printf("order by drink(co, ice, sm) and cake(ca, ce, ch)\n");
        int n[6] = {0}, gesu[2] = {0}, mo = 0;
        int menu[] = {3500, 3000, 5000, 7000, 6000, 5500};
        char *me[] = {"cof", "ice", "smu", "car", "che", "cho"};
        for (int i = 0; i <3; i++)
        {
            scanf("%d",&n[i]);
            gesu[0] += n[i];
        }
        for (int i = 3; i <6; i++)
        {
            scanf("%d",&n[i]);
            gesu[1] += n[i];
        }
        if (gesu[0] > 10)
        {
            printf("drink over 10\n");
            continue;
        }
        else if (gesu[1] > 10)
        {
            printf("cake over 10\n");
            continue;
        }
        int s1[2] = {0}, s2[2] = {0};
        set1(gesu, n, s1,2);
        set1(gesu, n, s2, 1);
        printf("item       sum   money\n");
        printf("set1         %d   %d\n",s1[1], s1[0] / 5 * 4);
        printf("set2         %d   %d\n", s2[1], s2[0] / 10 * 9);
        for (int i = 0; i < 6; i++)
        {
            if (n[i] != 0)
            {
                mo +=  menu[i] * n[i];
                printf("%s          %d    %d\n",me[i] , n[i], menu[i] * n[i]);
            }
        }
        printf("________________________________\n");
        printf("total             %d", mo + s1[0] / 5 * 4 + s2[0] / 10 *9);
        break;
    }
    return 0;
}
