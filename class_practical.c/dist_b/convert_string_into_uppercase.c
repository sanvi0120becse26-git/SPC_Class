#include <stdio.h>
#include <string.h>
int main()
{
    //Convert string into uppercase
     char str[100];
     fgets(str, sizeof(str), stdin);
     for(int i=0; str[i]!='\0'; i++){
        if(str[i]>='a'&& str[i]<='z'){
            str[i]=str[i]-32;
        }}
        for(int i=0; str[i]!='\0'; i++){
            printf("%c", str[i]);
        }
     }
