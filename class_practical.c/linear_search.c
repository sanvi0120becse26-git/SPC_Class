#include <stdio.h>
int main()
{
    //find a program in an array or a linear search 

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
int key;
scanf("%d", &key);
int search =0;
int index;
for(int i=0; i<n; i++){
    if(arr[i]==key){
        search=1;
        index=i;
        break;
    }
}
if(search==1){
    printf("element is found at index %d", index);
}
else{
   printf("element is not found");
}
}