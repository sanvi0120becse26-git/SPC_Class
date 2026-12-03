#include <stdio.h>
int main()
{
   int a,b,c,d;
   printf("Enter the numbers(a,b,c,d)=");
   scanf("%d %d %d %d", &a,&b,&c,&d);
   
   int sum = a+b+c+d;
   float res= ((float)sum/400)*100;

   printf("%f", res);
   return 0;

   


}
