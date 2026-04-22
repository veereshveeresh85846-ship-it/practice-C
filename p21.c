// linked list count how many nodes 

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

int count_nodes(struct node *head){
    int count = 0;
    if(head==NULL){
        printf("linked list is empty");
    }
    struct node *ptr = head;
    while(ptr != NULL){
        count++;
        ptr = ptr->link;
    }
    return count;
}
int main(){
    struct node *head;
    head = (struct node*)malloc(sizeof(struct node));
    head->data = 50;
    head->link =NULL;

    struct node *current;
    current = (struct node*)malloc(sizeof(struct node));
    current->data = 100;
    current->link = NULL;
    head->link = current;

    current = (struct node*)malloc(sizeof(struct node));
    current->data = 150;
    current->link = NULL;
    head->link->link = current;

    printf("%d ",count_nodes(head));

    return 0; 
}