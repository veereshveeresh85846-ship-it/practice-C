//TO FIND THE LARGEST NUMBER 

#include<stdio.h>
int main(){
    int a[50][50],i,j,row,column , l;
    printf("enter a number of row and column: ");
    scanf("%d %d",&row,&column);

    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("matrix: \n");
    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    l = a[0][0];

    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            if(a[i][j]>l){
                l = a[i][j];
            }
        }
        printf("\n");
    }

    printf("%d " , l);
    return 0;
}