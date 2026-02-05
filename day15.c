#include<stdio.h>

// void swap(int *a,int *b){
//     int temp;
//     temp = *a;
//     *a = *b;
//     *b = temp;
// }
int main(){
    // int a = 10;
    // int *p;
    // p = &a;
    // printf("%d\n",*p);
    // printf("%p",p);

    // int x = 10 ,y = 20;
    // swap(&x,&y);
    // printf("%d",x);


    int a = 10 ;
    int *p = &a;
    *p = 20;
    printf("%d",a);
    return 0;
}