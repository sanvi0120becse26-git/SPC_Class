#include <stdio.h>
#include <math.h>
int main()
{
    int P,R,T;
    printf("Enter principal rate and time");
    scanf("%d %d %d", &P, &R , &T);

    float amount = (float) (P*pow((1+(float)R/100),T));
    printf("%.2f\n", amount);
    float ci = amount-P;
    printf("%.2f", ci);

}