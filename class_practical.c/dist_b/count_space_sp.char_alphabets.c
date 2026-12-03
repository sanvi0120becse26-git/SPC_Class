#include <stdio.h>
#include <string.h>
int main()
{
    //how to count the no. of digits,special character and alphabets
    int space=0;
    int special=0;
    int alphabets=0;
    int digits=0;
    char str[100];
    fgets(str, sizeof(str), stdin);
    for(int i=0; str[i]!='\0'&& str[i]!='\n'; i++){
        if((str[i]>='A'&& str[i]<='Z')||str[i]>='a'&&str[i]<='z'){
            alphabets++;
        }
        else if(str[i]>='0'&& str[i]<='9'){
            digits++;
        }else if(str[i]==' '){
            space++;
        }
        else{
            special++;
        }
    }
printf("Alphabets=%d\n", alphabets);
printf("Digits=%d\n", digits);
printf("Space=%d\n", space);
printf("Special=%d", special);

}