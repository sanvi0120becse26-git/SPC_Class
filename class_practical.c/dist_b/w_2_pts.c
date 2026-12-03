#include <stdio.h>
#include <math.h>
int main()
{
    int x1,x2,y1,y2;
    scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

    int distance;
    distance=sqrt(pow(x2-x1,2)+ pow(y2-y1,2));
    printf("Distance b/w two points=%d", distance);
}