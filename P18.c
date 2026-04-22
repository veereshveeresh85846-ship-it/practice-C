//linked list 
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

int main(){

    struct node *head;
    head = (struct node*)malloc(sizeof(struct node));

    head->data = 30 ;

    printf("value = %d ",head->data );



    return 0;
}