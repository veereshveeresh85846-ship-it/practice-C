#include<stdio.h>
int main(){
    int i=1 ;
    while(i<=10){
        printf("%d\n",i);
        i++;
    }

    int a ,count=0;
    printf("enter to close(-1) : ");
    scanf("%d",&a);
    while(a!=-1){
        count++;
        scanf("%d",&a);
    }
    printf("count : %d",count);

    int choice , a,b;
    printf("enter a choice (add,mult,exit): ");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        printf("enter a two number : ");
        scanf("%d %d",&a,&b);
        printf("sum of number is %d",a+b);
        break;
        case 2:
        printf("enter a two number : ");
        scanf("%d %d",&a,&b);
        printf("multiple of number is %d",a*b);
        break;
        case 3:
        printf("exit");
        break;
    }

    int n,total=1;
    printf("enter a number: ");
    scanf("%d",&n);
    while(n>0){
        total = total*n;
        n--;
    }
    printf("factorial of number is : %d",total);
    
    int c,d,e;
    printf("enter a (+,-,*,/,exit): ");
    printf("\nenter a number to operate: ");
    scanf("%d",&c);

    switch(c){
        case 1:
        printf("enter a two number : ");
        scanf("%d %d",&d,&e);
        printf("\nsum of a number is : %d",d+e);
        break;
        case 2:
        printf("enter a two number : ");
        scanf("%d %d",&d,&e);
        printf("\nsubsration of a number is : %d",d-e);
        break;
        case 3:
        printf("enter a two number : ");
        scanf("%d %d",&d,&e);
        printf("\nmultiplication of a number is : %d",d*e);
        break;
        case 4:
        printf("enter a two number : ");
        scanf("%d %d",&d,&e);
        printf("\ndivide of a number is : %d",d/e);
        break;
        case 5:
        printf("exit succesfully");
        break;
    }

    int o,ev=0 ,od=0;
    printf("enter a number : ");
    scanf("%d",&o);
    while(o!=0){
        break;
    }
    switch(o%2){
        case 1:ev++;break;
        case 2:od++;break;
    } 
    printf("even= %d  odd=%d",ev,od);

    return 0;
}