#include <stdio.h>
#include <string.h>
int main()
{
  // program to find no. of vowels and consonants in a string

  int vowels=0;
  int consonants=0;
  char sent[100];
  fgets(sent,sizeof(sent), stdin);
  
  for(int i=0; sent[i]!='\0'; i++){
    char ch= sent[i];
    if(ch>='A'&& ch<='Z')
    ch=ch+32;
    if(ch>='a'&& ch<='z'){
        if(ch=='a'|| ch=='e'|| ch=='i'|| ch=='o'|| ch=='u'){
            vowels++;
        }
        else{
            consonants++;
        }
    }
  }
  printf("%d\n", vowels);
    printf("%d", consonants);

}