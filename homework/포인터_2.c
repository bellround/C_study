#include <stdio.h>
int main()
{
    int a;
    double b;
    int *ptr1 = &a;
    double *ptr2 = &b;
     printf("%p %p \n", ptr1, ptr2);
    printf("%p %p \n",ptr1 + 1, ptr1 +2);
    printf("%p %p \n",ptr2 + 1, ptr2 +2);

    printf("%p %p \n", ptr1, ptr2);
    ptr1++;
    ptr2++;
    printf("%p %p \n", ptr1, ptr2);
    return 0;
}
