#include <stdio.h>
int main()
{
    //find min element in an std::array
    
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

    int min;
    
    for(int i=0;i<n;i++){
        min=arr[0];
        
        if(arr[i]<min){
            min=arr[i];
        }
    }
    printf("%d", min);
}