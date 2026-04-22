#include<stdio.h>
int main(){
    // int  a[10] = {5,10,15};
    // for(int i=0;i<10;i++){
    //     printf("%d\n",a[i]);
    // }
    // int a[5] = {0,0,0,0,0};
    // for(int i=0;i<5;i++){
    //     printf("%d\n",a[i]);
    // }

    // int  a[5] = {10,20,30,40,50};
    // printf("%d",a[2]);

    // int a[5] = {1,2,3,4,5};
    // for(int i=4;i>=0;i--){
    //     printf("%d\n",a[i]);
    // }

    // int a[6] = {2,4,6,8,10,12};
    // for(int i=0 ;i<6;i++){
    //     if(i%2==0){
    //         printf("%d\n",a[i]);
    //     }
    // }

    // int a[5]= {5,10,15,20,25};
    // int sum = 0;
    // for(int i=0;i<5;i++){
    //     sum +=a[i];
        
    // }
    // printf("%d ", sum);

    // int a[6] = {3,6,9,50,12,15};
    // int max = a[0];
    // for(int i=0;i<6;i++){
    //     if(a[i]>max){
    //         max = a[i];
    //     }
    // }
    // printf("%d",max);

    // int a[6]= {1,2,3,4,5,6};
    // for(int i=0;i<6;i++){
    //     if(i%2!=0){
    //         printf("%d\n",a[i]);
    //     }
    // }

    // int a[5]= {2,4,6,8,10};
    // int sum = 0;
    // int avg ;
    // for(int i=0;i<5;i++){
    //     sum +=a[i];
    // }
    // avg = sum /5;
    // printf("%d", avg);

    int a[5] = {5,10,15,20,3};
    int min = a[0];
    for(int i=0 ;i<5;i++){
        if(min>a[i]){
            min = a[i];
        }
    }
    printf("%d",min);
    return 0;
}