#include <stdio.h>
int main()
{
    // pointers in c 

    int x = 10;

    int*p; //pointer variable - used to store the address of variable
    p = &x;
    printf("Value of x is = %d\n", x);
    printf("Address of x variable is = %p\n", &x);
    printf("Address of x that contains p = %p\n",p); //same value as address of x
    printf("Value of *p is =%d\n",*p); // adding *p gives us the value of x
}