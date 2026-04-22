#include<stdio.h>
int main(){
    int a[5] , i ;
    for(i=0;i<5;i++){
        scanf("%d",&a[i]);
    }
    printf("printing elements in array : ");
    for(i=0;i<5;i++){
        printf("%d  ",a[i]);
    }

    return 0;
}