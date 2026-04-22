// length of the linked list 
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* link;
};

void getlength(struct node* head){
    struct node* temp ;
    int count = 0;
    temp = head ;
    while(temp !=NULL){
        count++;
        temp = temp->link;
    }
    printf("length of the linked list is : %d",count);
}

int main(){
    struct node* head , *current;
    head = (struct node*)malloc(sizeof(struct node));
    head->data = 10;
    head->link = NULL;

    current = (struct node*)malloc(sizeof(struct node));
    current->data = 20;
    current->link = NULL;
    head->link = current;

    current = (struct node*)malloc(sizeof(struct node));
    current->data = 30;
    current->link = NULL;
    head->link->link = current;

    getlength(head);

    return 0 ;
}