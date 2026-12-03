#include <stdio.h>
#include <string.h>
int main()
{
   // char name[]= "Sanvi";

  //   char arr[1]= {'s', 'a', 'n', 'v', 'i'};
   // printf("%s", arr);

// char name[10];
// scanf("%9s", name);
//printf("%s", name);

char name[10];
fgets(name, sizeof(name), stdin);
//printf("Name is %s", name);
for(int i=0; i<strlen(name); i++)\
{
    printf("%c ", name[i]);
}


}