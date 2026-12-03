#include <stdio.h>
int main()
{
   int a,b,c;
   printf("enter a,b,c\n");
   scanf("%d %d %d ",&a,&b,&c);
   
   if(a>b&& a>c){
    printf("a is the greatest no.\n");
   }  
   else if(a<b &&b>c){
    printf("b is the greates no.\n");
   }
   else("c is the greates no.\n");
   }