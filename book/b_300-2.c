#include <stdio.h>
int main()
{
    int a[5] = {1,2,3,4,5};
    int *ptr = &a[0];
    for (int i = 0; i < 5; i++){
        printf("%d ",(*ptr + i)+2);
        printf("%p\n",ptr);
    }
    return 0;
}
