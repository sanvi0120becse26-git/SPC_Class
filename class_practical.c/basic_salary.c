#include <stdio.h>
int main()
{
    int basicsalary;
    scanf("%d",&basicsalary);

    int hra=20*basicsalary/100;
    int da=10*basicsalary/100;
    int grosssalary=basicsalary+hra+da;
    printf("Gross salary is:%d", grosssalary);
}
