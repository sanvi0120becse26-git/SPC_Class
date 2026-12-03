#include <stdio.h>
#include <string.h>
struct employee{
int ID;
float salary;
char name[100];
};
int main(){
  struct employee e1;
  printf("Enter name:\n");
  fgets(e1.name, sizeof(e1.name),stdin);
  printf("Enter the ID:\n");
  scanf("%d", &e1.ID);
  printf("Enter the salary:\n");
  scanf("%f", &e1.salary);

  printf("NAME: %s\n", e1.name);
  printf("ID: %d\n", e1.ID);
  printf("SALARY: %f\n", e1.salary);
}