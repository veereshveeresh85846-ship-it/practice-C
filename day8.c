#include<stdio.h>

int main(){
    int a[5];
    for(int i=0;i<5;i++){
        printf("enter a number : ");
        scanf("%d",&a[i]);
    }
    for(int i=0;i<5;i++){
        printf(" %d  ",a[i]);
    }

    int a[5];
    int sum=0;
    for(int i=0;i<5;i++){
        printf("enter a number : ");
        scanf("%d",&a[i]);
        sum +=a[i];
    }

        printf("sum of a number is : %d\n",sum);

    int a[5];
    int max;
    for (int i=0;i<5;i++){
        printf("enter a number : ");
        scanf("%d",&a[i]);
    }
    max = a[0];
    for(int i=0;i<5;i++){
        if(a[i]>max){
            max =a[i];
        }
    }
    printf("largest number is : %d",max);

    int a[5];
    for(int i=0;i<5;i++){
        printf("enter a number : ");
        scanf("%d",&a[i]);
    }
    for(int i=4;i>=0;i--)
    printf("%d ",a[i]);

    int a[5];
    for(int i=0;i<5;i++){
          printf("enter a number : ");
           scanf("%d",&a[i]);
    }
    for(int i=0;i<5;i++)
        if(a[i]%2==0){
            printf("even : %d\n",a[i]);
        }
        else{
            printf("odd : %d\n",a[i]);
        }
    

    
    



    return 0;
}