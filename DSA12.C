//MATRIX TRANSPOSE 

#include<stdio.h>
int main(){
    int a[50][50],i,j,row,column;
    printf("enter a number of row and column: ");
    scanf("%d %d",&row,&column);

    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("before transpose : \n");
    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    printf("after transpose : \n");
    for(i=0;i<column;i++){
        for(j=0;j<row;j++){
            printf("%d ",a[j][i]);
        }
        printf("\n");
    }
    return 0;
}