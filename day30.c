// delete a node at user enter position 
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* link;
};

struct node* delete_pos(struct node* head, int pos){
    struct node* temp = head;
    struct node* prevnode;
    int i = 1;
    if(pos == 1){
        temp = head;
        head = head->link;
        free(temp);
        return head;
    }
    while(i<pos-1){
        temp = temp->link;
        i++;
    }
    prevnode = temp->link;
    temp->link = prevnode->link;
    free(prevnode);
    return head;
}

int main(){
    struct node* head, *current,*temp;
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

    temp = head;
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->link;
    }

    int pos;
    printf("\nenter a position to delete a node: ");
    scanf("%d",&pos);

    head = delete_pos(head,pos);
    printf("\n---after deletion---\n");
    temp = head;
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->link;
    }
    return 0;
}