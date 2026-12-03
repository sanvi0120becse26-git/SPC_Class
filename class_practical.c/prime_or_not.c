#include <stdio.h>
int main()
{
    //check whether a no. is prime or not;
    int num;
    int isprime=1;
    scanf("%d", &num);
    
    for(int i=2; i<num; i++)
    {
        if(num%i==0)
        {
            isprime=0;
            break;
        }
    }
        if(isprime)
        {
            printf("Prime");
        }
    else{
        printf("Not prime");
    }

}