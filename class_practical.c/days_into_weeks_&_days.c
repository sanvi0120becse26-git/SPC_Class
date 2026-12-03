#include <stdio.h>
int main()
{
    int gdays;
    int weeks;
    int days;
    scanf("%d",&gdays);

    weeks=gdays/7;
    days=gdays%7;
    
    printf("%dweeks %d days", weeks,days);
}