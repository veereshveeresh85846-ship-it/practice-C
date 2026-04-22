//DELETION AT GIVEN POSITION ELEMENT 

#include<stdio.h>
int main(){

    int array[50],i,size,pos;
    printf("enter a number of elements : \n");
    scanf("%d",&size);

    printf("enter a %d elements : \n",size);
    for(i=0;i<size;i++){
        scanf("%d",&array[i]);
    }

    printf("array of elements before deletion : \n");
    for(i=0;i<size;i++){
        printf("%d ",array[i]);
    }

    printf("\nenter a positon to delete element : \n");
    scanf("%d",&pos);

    for(i=pos-1;i<size-1;i++){
        array[i] = array[i+1];
    }
    size--;

    printf("\narray of elements after deltion : \n");
    for(i=0;i<size;i++){
        printf("%d ",array[i]);
    }
    return 0;
}