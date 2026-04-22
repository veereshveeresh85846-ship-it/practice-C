// 2D ARRAY

#include<stdio.h>
int main(){
    int a[50][50],i,j,row ,column;
    printf("enter a number of rows : ");
    scanf("%d",&row);
    printf("enter a number of columns : ");
    scanf("%d",&column);

    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("2D array elements are : \n");
    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}