//PRINT THE ARRAY ELEMENT USEING POINTER 
#include<stdio.h>
int main(){
    int a[50],size,i;
    int *p=a;
    printf("enter a number of element : ");
    scanf("%d",&size);
    printf("enter a %d elements : ",size);
    for(i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<size;i++){
        printf("%d ",*(p+i));
    }

    //PRINT THE ARRAY ADDRESS USEING POINTER 
    int b[50],size1;
    int *p1=b;
    printf("\nenter a number of element : ");
    scanf("%d",&size1);
    printf("\nenter a %d elements : ",size1);
    for(i=0;i<size1;i++){
        scanf("%d",&b[i]);
    }
    for(i=0;i<size1;i++){
        printf("\nvalue %d  address %p",*(p1+i),(p1+i));
    }

    return 0;
}

