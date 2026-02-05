#include<stdio.h>

struct student {
    char name[20];
    int age ;
    int roll_no;
};

int main (){
    struct student s1,s2;

    printf("enter a student1 name : ");
    scanf("%s",s1.name);
    printf("\nenter a student1 age : ");
    scanf("%d",&s1.age);
    printf("\nenter a student1 roll_no : ");
    scanf("%d",&s1.roll_no);


    printf("\nenter a student2 name : ");
    scanf("%s",s2.name);
    printf("\nenter a student2 age : ");
    scanf("%d",&s2.age);
    printf("\nenter a student2 roll_no : ");
    scanf("%d",&s2.roll_no);

    printf("\n-----STUDENT1 DETIALS-----");
    printf("\nstudent1 name : %s",s1.name);
    printf("\nstudent1 age : %d",s1.age);
    printf("\nstudent1 roll_no : %d",s1.roll_no);

    printf("\n-----STUDENT2 DETIALS-----");
    printf("\nstudent2 name : %s",s2.name);
    printf("\nstudent2 age : %d",s2.age);
    printf("\nstudent2 roll_no : %d",s2.roll_no);


    return 0;
}