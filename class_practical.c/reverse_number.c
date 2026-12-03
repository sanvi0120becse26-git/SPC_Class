#include <stdio.h>
int main()
{
  int num;
  printf("enter the num\n");
  scanf("%d",&num);
  int count=0;
  while(num>0)
   {
     count++;
    num = num/10;
   }
    printf("%d",count);
    
   

}