// insert a element at last (when array not full)

#include<stdio.h>

int add_end(int a[],int freepos, int data){
    a[freepos] = data;
    freepos++;
    return freepos;
}

int main(){
    int a[10];
    int i , n , freepos=0;
    printf("enter a number of elements : ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    freepos = n;

    freepos = add_end(a,freepos,50);

    for(i=0;i<freepos;i++){
        printf("%d ",a[i]);
}
    
    
    return 0;
}
