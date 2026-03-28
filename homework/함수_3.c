#include <stdio.h>
void CheckPrime(int a)
{
    int ii=0;
    if(a==2)
        {printf("소수.");}
    else if(a==1){printf("소수아니다.");}
    else{
        for(int i=2;i!=(a-1);i+=1){
            if(a%i==0){
                ii=1;
                break;
            }
        }
        if(ii==0){printf("소수");}
        else{printf("소수아니다.");}
    }
}
int main()
{
    int a;
    scanf("%d",&a);
    CheckPrime(a);
    return 0;
}
