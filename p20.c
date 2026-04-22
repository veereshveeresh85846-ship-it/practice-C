// creating the mutiple linked list

#include<stdio.h>
#include<stdlib.h>
struct node{
    int data ;
    struct node *link;
};
int main(){
    struct node *head;
    head = (struct node*)malloc(sizeof(struct node));
    head->data = 50;
    head->link = NULL;

    struct node *current ;
    current = (struct node*)malloc(sizeof(struct node));
    current->data = 100;
    current->link = NULL;
    head->link = current;

    current = (struct node*)malloc(sizeof(struct node));
    current->data = 150;
    current->link=NULL;

    head->link->link = current;

    printf("value = %d\n",head->data);
    printf("value = %d\n",head->link->data);
    printf("value = %d\n",head->link->link->data);




    return 0;
}