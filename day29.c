// delete a node at end of the linked list
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* link ;
};

struct node* delete_end(struct node *head){ 
    struct node* temp = head;
    struct node* prevnode;
    while(temp->link != NULL){
        prevnode = temp;
        temp = temp->link;
    }
    prevnode->link = NULL;
    free(temp);
    return head;

}

int main(){
    struct node* head , * temp ;
    head = (struct node*)malloc(sizeof(struct node));
    head->data = 10;
    head->link = NULL;

    struct node* current = (struct node*)malloc(sizeof(struct node));
    current->data = 20;
    current->link = NULL;
    head->link = current;

    current = (struct node*)malloc(sizeof(struct node));
    current->data = 30;
    current->link = NULL;
    head->link->link = current ;

    temp = head;
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->link;
    }

    head = delete_end(head);
    printf("\n---after deletion---\n");
    temp = head;
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->link;
    }
    
    return 0;
}