#include <stdio.h>
  struct student{
    int rollno;
    float marks;
  };

int main(){
    struct student s1;
   // s1.rollno = 1879200;
   // s1.marks = 56.74;

    //printf("Roll no is : %d\n", s1.rollno);
    // printf("marks is: %f", s1.marks);
    
    printf("Enter roll no \n");
    scanf("%d", &s1.rollno);
    printf("Enter the marks\n");
    scanf("%f", &s1.marks);
    printf("Roll no is : %d\n", s1.rollno);
    printf("marks is: %f", s1.marks);

}