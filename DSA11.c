// row wise sum 

#include<stdio.h>
int main(){
    int a[50][50],i,j,row,column,sum=0;
    printf("enter a row and column: ");
    scanf("%d %d",&row,&column);

    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<row;i++){
        sum = 0;
        for(j=0;j<column;j++){
             sum = sum +a[i][j];
        }
         printf("sum = %d",sum);
    }
    return 0;
}