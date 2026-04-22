//DELETION OF FIRST ELEMENT 

#include<stdio.h>
int main(){

    int array[50],i,size;
    printf("enter a number of elements : \n");
    scanf("%d",&size);

    printf("enter a %d elements : \n",size);
    for(i=0;i<size;i++){
        scanf("%d",&array[i]);
    }

    printf("array of elements before deltion : \n");
    for(i=0;i<size;i++){
        printf("%d ",array[i]);
    }

    for(i=0;i<size;i++){
        array[i] = array[i+1];
    }
    size--;

    printf("\narray of elements after deltion : \n");
    for(i=0;i<size;i++){
        printf("%d ",array[i]);
    }   


    return 0;
}