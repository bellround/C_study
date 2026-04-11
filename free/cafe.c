#include <stdio.h>
int main()
{
    while (1)
    {
        int n[6] = {0}, gesu=0, mo = 0;
        for (int i = 0; i <6; i++)
        {
            scanf("%d",&n[i]);
            gesu += n[i];
        }

        if (gesu > 10)
        {
            continue;
        }


    }
}
