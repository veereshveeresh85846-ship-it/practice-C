#include<stdio.h>

// int sum(int n){
//     if (n==0){
//         return;
//     }
//     else{
//         return n+sum(n-1);
//     }
// }

// int fact(int f){
//     if(f==0){
//         return 1;
//     }
//     else{
//         return f * fact(f-1);
//     }
// }

int reverse(int r){
    if(r==0){
        return 1;
    }
    else{
        printf("%d",r%10);
        reverse(r/10);
    }
}

void main(){
    // int n;
    // printf("enter a number : ");
    // scanf("%d",&n);

    // printf("sum is : %d",sum(n));

    // int f;
    // printf("enter a number : ");
    // scanf("%d",&f);

    // printf("factorial is : %d",fact(f));

    
    int r;
    printf("enter a number : ");
    scanf("%d",&r);

    printf("reverse is : ");
    reverse(r);




}