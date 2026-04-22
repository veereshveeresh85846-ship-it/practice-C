//TEVERSAL OF ARRAY USEING POINTER 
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



    //SUM OF AN ARRAY ELEMENT USEING POINTER 
    int b[50],size1,sum=0;
    int *p1=b;
    printf("enter a number of element : ");
    scanf("%d",&size1);
    printf("enter a %d element : ",size1);
    for(i=0;i<size1;i++){
        scanf("%d",&b[i]);
        sum = sum + *(p1+i);
    }
    printf("sum = %d",sum);

  

    return 0;
}

