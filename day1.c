#include<stdio.h>
int main(){
    int x = 10;
    printf("x number is : %d",x);

    char ch = 'a';
    printf("\ncharecter is : %c",ch);

    float a = 3.5;
    int b = 2;
    float c = a+b;
    printf("\nsum of number is : %f",c);

    printf("\nint = %zu bytes",sizeof(int));
    printf("\nfloat = %zu bytes",sizeof(float));
    printf("\nchar = %zu bytes",sizeof(char));
    printf("\ndouble = %zu bytes",sizeof(double));

    float C = 25.0f;
    float F = C * 9.0f / 5.0f + 32.0f;
    printf("\nC = %f -> F = %f\n", C, F);
    
    int x1 = 10 ,x2= 20;
    int temp = x1;
    x1 = x2;
    x2 = temp;
    printf("swap of number is : %d %d",x1,x2);
    return 0;

}