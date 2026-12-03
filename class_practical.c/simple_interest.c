#include <stdio.h>
int main()
{
    int P,R,T;
    printf("Enter the Principal Amount:\n");
    printf("Enter the Rate of interest:\n");
    printf("Enter the Time:\n");
    scanf("%d %d %d", &P,&R,&T);
     int simpleinterest;
     simpleinterest = (P*R*T)/100;
     printf("Simple interest:%d", simpleinterest);
}