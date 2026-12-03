#include <stdio.h>
int main()
{
     int n;
    scanf("%d", &n);

    int arr[n];
    for (int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("array\n");
    for(int i=0; i<n; i++){
        printf("%d\n", arr[i]);
}
int sum= 0;
for(int i=0; i<=n; i++){
    sum=sum+i;
    
}
printf("%d\n", sum);

}