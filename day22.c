#include<stdio.h>
int main(){
    // int a[7] = {10,20,30,40,50,60,70};
    // int n = 7;
    // int key = 40;
    // int low =0 , high = 6,mid ,i , pos=-1;
    // while(low<=high){
    //     mid= (low+high)/2;
    //     if(key == a[mid]){
    //         pos = mid;
    //         break;
    //     }
    //     else if (key <a[mid]){
    //         high = mid-1;
    //     }
    //     else{
    //         low = mid+1;
    //     }
    // }
    // if(pos != -1){
    //     for(i = pos ;i<n-1;i++){
    //             a[i] = a[i+1];
    //         }
    //      n--;
    //     }
    //     for(i=0;i<n;i++){
    //         printf("%d\n",a[i]);
    //     }
    int b[10] = {5, 10, 15, 20, 25, 30, 35, 40};
    int m = 8;
    int key = 25;
    int low = 0 , high = m-1,i,mid,pos=-1;
    printf("---before---\n");
    for(int i=0 ; i<8;i++){
        printf("%d ",b[i]);
    }

    printf("\n");
    while(low<=high){
        mid = (low+high)/2;
        if(key == b[mid]){
            pos = mid ;
            break;
        }
        else if(key <b[mid]){
            high = mid -1;
        }
        else{
            low = mid +1;
        }
    }
    if(pos != -1){
        for(i = pos ;i<m-1;i++){
            b[i] = b[i+1];
        }
        m--;
    }

    printf("---after---\n");
    for(i=0;i<m;i++){
        printf("%d " ,b[i]);
    }

    return 0;
}