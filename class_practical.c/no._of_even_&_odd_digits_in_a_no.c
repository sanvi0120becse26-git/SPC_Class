#include <stdio.h>
int main()
{
    //calculate no. of even and odd digits in a number
    int num;
    int evencount=0;
    int oddcount=0;
    scanf("%d", &num);

    while(num>0)
    {
        int r=num%10;
       if (r%2==0){
        evencount=evencount+1;
       }
       else{
        oddcount=oddcount+1;
       }
       num=num/10;
    }
       printf("even:%d\n", evencount);
       printf("odd:%d", oddcount);
    

}