// reverse a linked list

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

void reverse(struct node **head){
    struct node *current , *prevnode , *nextnode;

    current=nextnode= *head ;
    prevnode = NULL;
    while(current != NULL){
        nextnode = nextnode->link;
        current->link = prevnode;
        prevnode = current;
        current = nextnode;
    }
    *head = prevnode;

}

int main(){
    struct node *head , *current,*temp ;

    head = (struct node*)malloc(sizeof(struct node));
    head->data = 10;
    head->link = NULL;

    current  = (struct node*)malloc(sizeof(struct node));
    current->data = 20;
    current->link = NULL;
    head->link = current;

    current  = (struct node*)malloc(sizeof(struct node));
    current->data = 30;
    current->link = NULL;
    head->link->link = current; 

    current  = (struct node*)malloc(sizeof(struct node));
    current->data = 40;
    current->link = NULL;
    head->link->link->link = current; 

    printf("---before---\n");

    temp = head;
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->link;
    }

    reverse(&head);
    
    printf("\n");

    printf("---after---\n");

    temp = head;
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->link;
    }

    return 0;
}