#include <stdio.h>
#include <limits.h>
int main()
{
    int n,i;
    int arr[100];
    int largest=INT_MIN;
    int second=INT_MIN;
    printf("Enter the array size: ");
    scanf("%d", &n);
    if(n<1 || n>100){
        printf("Invalid array size\n");
        return 0;
    }
    printf("Enter array elements:");
    for(i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    for(i=0; i<n; i++){
        if(arr[i]>largest){
            second=largest;
            largest=arr[i];
        } else if (arr[i]<largest && arr[i]>second){
            second=arr[i];
        }
        }
        if(second==INT_MIN){
            printf("second largest distinct element doesn't exit");
        }else{
            printf("Second largest element : %d\n", second);
        }
        return 0;
        }
        