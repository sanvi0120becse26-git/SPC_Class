#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d", &a,&b);

    int quotient=a/b;
    int remainder=a%b;
    printf("quotient is %d and the remainder is %d", quotient,remainder);
}