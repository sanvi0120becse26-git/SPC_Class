#include <stdio.h>
int main()
{
    //calculate the no. of positive, negative ,zero
    int n;
    scanf("%d", &n);

    int arr[n];
    for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    printf("array\n");
    for(int i=0;i<n;i++){
    printf("%d\n",arr[i]);
    }
    int countpositive=0;
    int countnegative=0;
    int countzero=0;
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            countpositive++;
        }
        else if (arr[i]==0){
            countzero++;
        }
        else{
            countnegative++;
        }
    }
    printf("no. of positive = %d\n", countpositive);
    printf("no. of zeros = %d\n", countzero);
    printf("no. of negatives = %d\n", countnegative);

}