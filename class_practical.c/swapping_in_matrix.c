 #include <stdio.h>
int main()
{
    int matrix[3][3];
    for(int row=0;row<3;row++){
        for(int col=0;col<3;col++){
            scanf("%d",&matrix[row][col]);
        }
    }
    printf("matrix is\n");
    for(int row=0;row<3;row++){
        for(int col=0;col<3;col++){
            printf("%d ",matrix[row][col]);
        }
        printf("\n");
    }
    printf("after swapping");
    for(int row=0;row<3;row++){
        for(int col=0;col<3;col++){
            if(matrix[row][col]==1){
                matrix[row][col]=0;
            }
            else{
                matrix[row][col]=1;
            }
        }
    }

for(int row=0; row<3; row++){
    for(int col=0; col<3; col++){
        printf("%d",matrix[row][col]);
    }
    printf("\n");
}
}