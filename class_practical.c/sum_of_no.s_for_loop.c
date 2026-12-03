#include <stdio.h>
int main()
{
    //find the sum from 1 to n
    int n;
    int sum=0;
    scanf("%d", &n);
    
    for(int i=1; i<=n ; i++)
{  
     sum= sum+i;
    
}
printf("%d", sum);
}