#include<stdio.h>

void greet(){
    printf("Hello world");
}

int sum(int a ,int b){
    return a+b;

}

int check(int n){
    if(n%2==0){
        printf("even number\n");
    }
    else{
        printf("odd number\n");
    }
}

int square(int s){
    return s*s;
}

int maximum(int a1, int a2){
    if(a1>a2 ){
        printf("largest number is : %d",a1);
    }
    if (a1<a2){
        printf("largest number is : %d",a2);
    }
}
int product;
int func(int a,int b ){
        product = a*b;
}
int fac(int n){
    int f =1;
    for(int i = 1;i<=n;i++){
        f *= i;
    }
    return f;
}
int x =20;
int l(){
    int x = 10;
    printf("local : %d\n",x);
}

int main(){
    greet();
    printf("\nsum of a number is : %d\n",sum(50,50));
    check(5);
    check(10);
    printf("square of a number is : %d\n",square(5));
    maximum(50,500);
    printf("\nproduct of number is : %d",func(4,4));
    printf("\nfactorial of a number is : %d\n",fac(5));
    l();
    printf("global : %d\n",x);
    return 0;
}