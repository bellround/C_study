#include <stdio.h>
int a[1000][1000] = {0};
int s=1;
int xx(int b, int x, int y, int n, int xxx)
{
    if (b % 2 == 1){
        xxx-=1;
        for (int i = 0; i < n; i++)
        {
            a[y][xxx] = s++;
            xxx -= 1;
        }
    xxx+=1;
    }
    else{
        xxx+=1;
        for (int i = 0; i < n; i++)
        {
            a[y][xxx] = s++;
            xxx += 1;
        }
        xxx-=1;
    }
    return xxx;
}
int yy(int b, int x, int y, int n, int yyy)
{
    if (b % 2 == 1){
        yyy-=2;
        for (int i = 0; i < n; i++)
        {
            a[yyy][x] = s++;
            yyy -= 1;
        }
        yyy+=1;
    }
    else{
        for (int i = 0; i < n; i++)
        {
            a[yyy][x] = s++;
            yyy += 1;
        }
        yyy-=1;
    }
    return yyy;
}
int main()
{
    int n = 999, x = 0, y = 0;
    printf("숫자를 입력하시오 : ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
       x = xx(i, x, y, n-i,x);   // i는 방향, x,y는 현재좌표 n은 반복횟수
       y = yy(i, x, y, n-i-1,y+1);
    }
    for (int i = 0; i < n; i++) {
        for (int j = 1; j < n+1; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
