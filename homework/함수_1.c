#include <stdio.h>
void MinThree(int a[])
{
    int b=0;
    if(a[0]<=a[1] && a[0]<=a[2]){b=a[0];}
    else if(a[1]<=a[2]){b=a[1];}
    else{b=a[2];}
    printf("%d\n",b);
}
void MaxThree(int a[])
{
    int b=0;
    if(a[0]>=a[1] && a[0]>=a[2]){b=a[0];}
    else if(a[1]>=a[2]){b=a[1];}
    else{b=a[2];}
    printf("%d\n",b);
}
int main()
{
    int a[3];
    scanf("%d %d %d",&a[0],&a[1],&a[2]);
    printf("MaxThree : ");
    MaxThree(a);
    printf("MinThree : ");
    MinThree(a);
    return 0;
}
