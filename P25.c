// insert a element at end(array is full)

#include<stdio.h>

int add_end(int a[],int b[],int n, int freepos, int data){
    int i;
    for(i=0;i<n;i++){
        b[i] = a[i];
    }
    b[freepos] = data;
    freepos++;
    return freepos;
}

int main(){
    int a[3],i,n,freepos;
    printf("enter a number of elements : ");
    scanf("%d",&n);
    
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    int size = sizeof(a)/sizeof(a[0]);
    freepos = n;

    if(n==size){
        int b[size+2];
        freepos = add_end(a,b,size,freepos,20);
        for(i=0;i<freepos;i++){
            printf("%d ",b[i]);
        }
    }





    return 0;
}