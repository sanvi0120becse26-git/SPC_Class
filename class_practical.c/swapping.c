#include <stdio.h>
int main()
{
 //swap the variables without third variables

 int a= 20;
 int b=30;
 
 a=a+b;
 b=a-b;
 a=a-b;
 printf("new a is: %d\n",a);
 printf("new b is: %d\n",b);
}

   