#include <stdio.h>
    struct student
{
  char name[50];
  int rollno;
  float marks;
};
int main(){
    struct student s[5];
    int i;
    for(i=0; i<5; i++){
        printf("Enter Roll no. : ");
        scanf("%d",&s[i].rollno);

        printf("Enter Name: ");
        scanf("%49s",&s[i].name);

        printf("EEnter Marks: ");
        scanf("%f",&s[i].marks);
    }
}