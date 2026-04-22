// delelte a node at bginning of the linked list
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};


struct node* delete_beg(struct node *head){
    if (head == NULL){
        printf("list is empty");
        return head;
    }
    struct node *temp = head;
     head = head->link; // use temp also (temp->link)  
    free(temp);
    return head;
}

int main(){
    struct node *head = (struct node*)malloc(sizeof(struct node));
    head->data = 10;
    head->link = NULL;

    struct node* current = (struct node*)malloc(sizeof(struct node));
    current->data = 20;
    current->link = NULL;
    head->link = current;

    current = (struct node*)malloc(sizeof(struct node));
    current->data = 30 ;
    current->link = NULL;
    head->link->link = current;

    struct node* temp = head;
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->link;
    }

    head = delete_beg(head);
    printf("\n---after deletion---\n");
    temp = head;
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->link;
    }
    return 0;
}