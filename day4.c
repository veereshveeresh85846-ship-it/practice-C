#include<stdio.h>
int main(){
    int num;
    printf("enter a number : ");
    scanf("%d",&num);
    if(num>0){
        printf("%d is a positive number ",num);
    }
    else if(num<0){
         printf("%d is a negative number ",num);
    }
    else{
        printf("%d is a zero number ",num);
    }

    int n ;
    printf("enter a number : ");
    scanf("%d",&n);
    if(n%2==0){
        printf("%d even number ",n);
    }
    else{
        printf("%d odd number ",n);
    }

    int age ;
    printf("enter a your age : ");
    scanf("%d",&age);
    if (age<13){
        printf("you are an child");
    }
    else if (age>=13 && age<=19){
        printf("you are an teen age ");
    }if (age>=20 && age<=59){
        printf("you are an adult");
    }else{
        printf("you are an senior");
    }

    int j , k , l;
    printf("enter a first number : ");
    scanf("%d",&j);
    printf("enter a second number : ");
    scanf("%d",&k);
    printf("enter a third number : ");
    scanf("%d",&l);
    if (j>k && j>l){
        printf("%d is greater number",j);
    }
    else if (k>j && k>l){
        printf("%d is greater number",k);
    }
    else{
        printf("%d is greater number ",l);
    }

    
    
    

    return 0;
}

