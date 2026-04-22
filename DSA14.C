//Print Matrix Using Pointer

#include<stdio.h>
int main(){
    int i,j,r,c;
    printf("enter a number of rows: ");
    scanf("%d",&r);
    printf("enter a number of column: ");
    scanf("%d",&c);
    int a[r][c];

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("2D array elements are : \n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}