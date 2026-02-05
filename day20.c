#include<stdio.h>
int main(){
    int a[8] = {5,10,15,20,25,30,35,40};
    int key ;
    printf("enter a key value to found : ");
    scanf("%d",&key);
    int low =0 ;
    int high = 8;
    int found = 0 ;
    int mid ;
    while(low <= high){
        mid = (low+high)/2;
        if(a[mid]==key){
            printf("%d is found at index %d ",key,mid);
            found = 1;
            break;
        }
        else if(key > a[mid]){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    if(found == 0){
        printf("key is not found ");
    }
    return 0;
}