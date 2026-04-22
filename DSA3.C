//DELETION OF ARRAY AT LAST ELEMENT
#include<stdio.h>
int main(){
    int arr[50] , i , size;
    printf("enter a number of elements : \n");
    scanf("%d",&size);

    printf("enter a %d elements : \n",size);
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }

    printf("array of elements before deltion : \n");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }

    size--;

    printf("\narray after deltion of element : \n");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    
    return 0;
}