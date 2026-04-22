// Find Largest Element Using Pointer

#include<stdio.h>
int main(){
    int i,j,r,c,l;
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

    l = *(*(a+0)+0);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if (l < *(*(a+i)+j)){
                l = *(*(a+i)+j);
            }
        }
    }
    printf("largest number is = %d",l);
    return 0;
}