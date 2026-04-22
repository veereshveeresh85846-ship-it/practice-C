//Delete Element by Value

#include<stdio.h>
int main(){

    int array[50],i,size,num,pos;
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

    printf("\nenter a number to delete : ");
    scanf("%d",&num);

    for(i=0;i<size;i++){
        if(array[i] == num){
            pos = i;
            break;
        }
    }
    if (pos == -1){
        printf("element not found");
    }
    else{
        for(i=pos;i<size;i++){
            array[i] = array[i+1]; 
        }
    }
    size--;


    printf("\narray of elements after deletion : ");
    for(i=0;i<size;i++){
        printf("%d ",array[i]);
    }
    return 0;
}