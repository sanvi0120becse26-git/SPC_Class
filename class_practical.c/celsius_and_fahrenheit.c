#include <stdio.h>
int main()
{
    int c;
    printf("Enter the celsius temperature:\n");
    scanf("%d", &c);
    int f;
    f=(9/5*c+32);
    printf("f=%d", f);

}