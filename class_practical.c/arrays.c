#include <stdio.h>
int main()
{
    int arr[]={1,2,3,4,5,6};
    int len= sizeof(arr)/sizeof(arr[0]);
    printf("%d\n", len);

    for (int i=0; i<6; i++){
        printf("%d\n", arr[i]);
    }

    //int len = arr.length;
    // printf("%d",  len);
    printf("%d\n", arr[2]);
    printf("%d\n", arr[5]);
}