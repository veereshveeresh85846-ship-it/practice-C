#include<stdio.h>
int main(){
    char operator ;
    int n1 ,n2 ;
    printf("enter a operator(+,-,*,/) : ");
    scanf("%s",&operator);
    printf("enter a first number : ");
    scanf("%d",&n1);
    printf("enter a second number : ");
    scanf("%d",&n2);

    switch(operator){
        case '+':
        printf("sum of a number is : %d",n1+n2);
        break;
        case '-':
        printf("diffreance of a number is : %d",n1-n2);
        break;
        case '*':
        printf("product of a number is : %d",n1*n2);
        break;
        case '/':
        if (n2!=0){
            printf("divide of a number is : %d",n1/n2);
            break;
        }
        else{
            printf("cannot divide by zero");
        }
        default:
        printf("invalid input");   
    }
    return 0;
}