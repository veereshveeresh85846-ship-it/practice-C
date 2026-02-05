#include <stdio.h>
#include <string.h>
int main(){
    int a ; 
    printf("enter a number : ");
    scanf("%d",&a);
    printf("you enter a number is : %d",a);

    float x,y;
    printf("enter a two number : ");
    scanf("%f %f",&x,&y);
    float c = x+y;
    printf("sum of number is : %f",c);

    char name[50];
    printf("enter a single charecter : ");
    scanf("%s",&name );
    printf("you enter a charecter is : %s",name );

    char n[20];
    printf("enter a full name :");
    fgets(n,20,stdin);
    size_t len = strlen(n);
    printf("%zu",len);

    int a1 , a2;
    printf("enter a two number : ");
    scanf("%d %d",&a1,&a2);
    float a3 = a1 + a2;
    printf("sum of number is : %f",a3);

    int n ; 
    printf("enter a number : ");
    scanf("%d", &n);
    if (n % 2== 0){
    printf("%d is a even number ", n);
    }
    else{
        printf("%d is not a even number ", n);
    }

    

    return 0;
}