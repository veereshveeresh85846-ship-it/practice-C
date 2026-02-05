#include<stdio.h>
#include<stdbool.h>
int main(){
    int a , b;
    printf("enter a two number : ");
    scanf("%d %d",&a,&b);

    if (a == b ){
        printf("a and b are equal ");

    }
    else{
        printf("a abd b are not equal ");
    }

    double x ;
    int n;
    printf("enter a two number : ");
    scanf("%lf %d",&x,&n);
    double result = x/n;
    printf("divide of number is : %lf",result);

    _Bool flag = 0;
    flag = (5 >3);
    printf("%d" , flag);

    float a1,a2;
    printf("enter a number : ");
    scanf("%f %f",&a1,&a2);
    if(a1==a2){
        printf("%f and %f are equal ",a1,a2);
    }

    char x1,x2;
    printf("enter a charecter : ");
    scanf("%s %s" , &x1,&x2);
    if(x1==x2){
        printf("same \n");
    }
    else{
        printf("not same ");
    }
    

    return 0;
}