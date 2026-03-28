#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    srand(time(NULL));
    int c,b,reselt[2] ={0,0};
    while(1)
    {
        printf("바위는 1, 가위는 2, 보는 3 : ");
        scanf("%d",&c);
        b = rand()%3+1;
        if(c == b){
                printf("비겼습니다.\n");
                reselt[1]++;
        }
        else if ((c == 1 && b== 2) || (c == 2 && b == 3) || (c == 3 && b == 1)){
                printf("이겼습니다\n");
                reselt[0]++;
        }
        else{
                printf("졌습니다.\n");
                break;
        }
    }
    printf("%d %d",reselt[0], reselt[1]);
    return 0;
}
