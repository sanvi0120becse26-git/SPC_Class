 #include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    int rotation;
    scanf("%d", &rotation);
    while(rotation>0){
    int temp=arr[0];
    int i;
    for(i=1; i<n; i++){
        arr[i-1]=arr[i];
    }
    arr[i-1]= temp;
    rotation--;
    }
    
    for(int i=0; i<n; i++){
        printf("%d", arr[i]);
    }
}