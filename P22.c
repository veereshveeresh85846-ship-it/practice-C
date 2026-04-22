// linked list (insert a node at the end)
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

void add_node(struct node *head , int data){
    struct node *ptr ,*temp;
    ptr = head;
    temp = (struct node*)malloc(sizeof(struct node));
    temp->data = data;
    temp->link = NULL;

    while(ptr->link != NULL){
        ptr = ptr->link;
    }

    ptr->link = temp;

}

int main(){
    struct node *head;
    head = (struct node*)malloc(sizeof(struct node));
    head->data = 50;
    head->link = NULL;
    
    struct node *current;
    current = (struct node*)malloc(sizeof(struct node));
    current->data = 100;
    current->link = NULL;
    head->link = current;

    current = (struct node*)malloc(sizeof(struct node));
    current->data = 150;
    current->link = NULL;
    head->link->link = current;

    current = (struct node*)malloc(sizeof(struct node));
    current->data = 200;
    current->link = NULL;
    head->link->link->link = current;


    // after insertion of node

    add_node(head,250);

    struct node *ptr = head;
    
    while(ptr != NULL){
        printf("%d ",ptr->data);
        printf("%d ",ptr->link);
        ptr = ptr->link;
    }



    return 0;
}