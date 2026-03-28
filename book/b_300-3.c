#include <stdio.h>
int main()
{
    int arr[5] = {1,2,3,4,5},n=0;
    int *ptr = &arr[4];
    for (int i =0 ; i <5; i++)
    {
        n += (*ptr); ptr--;
    }
    printf("%d", n);
    return 0;
}
