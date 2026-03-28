#include <stdio.h>
void lower_case(int a)
{
    printf("%c",a+32);
}
void upper_case(int a)
{
    printf("%c",a-32);
}
int main()
{
    int a;
    scanf("%c",&a);
    if(a>91){upper_case(a);}
    else{lower_case(a);}
    return 0;
}
