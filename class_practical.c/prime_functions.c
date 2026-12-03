#include <stdio.h>
int checkprime(int num){
    int isprime=1;
    for(int i=2; i<num; i++){ 
        if(num%i==0){
            isprime=0;
            break;
        }
    }
    return isprime;
}
int main()
{
    int num;
    scanf("%d", &num);
    int res = checkprime(num);
    printf("%d", res);
    if (res==1){
        printf("prime");
    }
    else{
        printf("not prime");
    }
}