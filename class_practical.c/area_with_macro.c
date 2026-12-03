#include <stdio.h>
#define PI = 3.142
int main()
{
    //with macro- use #define before int main and set the value of PI

 int r;
 printf("Enter the radius:\n");
 scanf("%d",&r);
 int area;
 area=3.142*r*r;
 printf("Area:%d",area);
}