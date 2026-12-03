#include <stdio.h>
int main()
{

   //implicit conversion
       int a=10;
       float b;
       b=a;
       printf("%f\n",b);

       //explicit conversion
       int c=13;
       int d=3;
       int e = c/d;
       printf("%d",c);
}