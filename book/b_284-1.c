#include <stdio.h>
int main()
{
    int num = 10;
    int *ptr = &num;
    int *pts = ptr;
    (*ptr)++;
    (*pts)++;
    printf("%d \n",num);
    return 0;
}
