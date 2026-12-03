#include <stdio.h>
#include <stdlib.h>

int main()
{ 
    int num;
    printf("enter the num\n");
    scanf("%d",&num);
    int rev=0;
    int r;
    int original=num;
    while(num>0)
    {
        r=num%10;
        rev=rev*10+r;
        num=num/10;
    }
    printf("%d",rev);
    if(original==rev){
        printf("no is palidrome");
    }
    else{
        printf("not a palidrome no");
    }
    
    
}