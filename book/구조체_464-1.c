#include <stdio.h>
struct point
{
    int xpos;
    int ypos;
};
int main()
{
    struct point pos1 = {1, 2};
    struct point pos2 = {100, 200};
    // pptr은 pos1의 주소값을 가진다.
    struct point *pptr = &pos1;

    // pptr이 가진 주소에 추가한다.
    (*pptr).xpos += 4;
    (*pptr).ypos += 5;
    printf("[%d %d] \n",pptr -> xpos, pptr -> ypos);

    // pptr의 주소를 바꾼다
    pptr = &pos2;
    pptr -> xpos += 1;
    pptr -> ypos += 2;
    printf("[%d %d] \n", (*pptr).xpos, (*pptr).ypos);
    return 0;
}
