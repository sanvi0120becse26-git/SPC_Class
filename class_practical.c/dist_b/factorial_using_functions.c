#include <stdio.h>
long factorial(int n){
long res=1;
for(int i=1; i<=n; i++){
    res=res*i;
}
return res;
}
int main()
{
    int num;
    scanf("%d", &num);
    printf("%ld", factorial (num));
}