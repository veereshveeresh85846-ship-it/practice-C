#include<stdio.h>
int main(){
    int a[10] = {10,20,30,40,50};
    int n = 5;
    int pos = 3;
    int  value = 25;

    printf("before insertion\n");
    for(int i=0 ; i<n;i++){
        printf("%d ",a[i]);
    }

    printf("\n");

    for(int i = 5 ; i >=pos;i--){
        a[i] = a[i-1];
    }

    a[pos - 1] = value;
    n++;
    
    for(int i=0 ; i<n; i++){
        printf("%d ",a[i]);
    }
    
    
    // deletion 

    int b[10] = {10,20,30,40,50};
    int c = 5;
    int p = 3;
    printf("\nbefore deletion\n");
    for(int i=0 ; i<c;i++){
        printf("%d ",b[i]);
    }
    for (int i = p - 1 ; i < c-1;i++){
        b[i] = b[i+1];
    }

    c--;
    printf("\nafter deletion\n");

    for(int i=0; i <c ;i++){
        printf("%d ",b[i]);
    }
    return 0;
}