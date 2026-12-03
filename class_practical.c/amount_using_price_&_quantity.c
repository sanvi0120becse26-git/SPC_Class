#include <stdio.h>
int main()
{
    int price;
    int quantity;
    scanf("%d %d",&price,&quantity);

    int subtotal=price*quantity;
   int  GST=18*subtotal/100;
    int finalamount=subtotal+GST;
    printf("Final Amount is %d", finalamount);
}