// linked list (insertion at the end IN ANOTHER METHOD) 

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

struct node* add_node(struct node *ptr, int data){
    struct node* temp = (struct node*)malloc(sizeof(struct node));
    temp->data = data;
    temp->link = NULL;

    ptr->link= temp;

    return temp;
}

int main(){

    struct node* head = (struct node*)malloc(sizeof(struct node));
    head->data = 10;
    head->link = NULL;

    struct node*p = head ;

    p = add_node(p,20);
    p = add_node(p , 30);
    p = add_node(p , 40);

    p = head ;

    while(p != NULL){
        printf("%d ",p->data);
        p = p->link;
    }
    return 0;
}