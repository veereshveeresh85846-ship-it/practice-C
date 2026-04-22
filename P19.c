// single linked list
// two nodes

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data ;
    struct node *link;
};
int main(){
    struct node *head ;
    head = (struct node*)malloc(sizeof(struct node ));
    head->data = 50;
    head->link = NULL;

    struct node *current;
    current  = (struct node*)malloc(sizeof(struct node));
    current->data = 100;
    head->link = current;

    printf("value = %d \n",head->data);
    printf("value = %d ",current->data);
    return 0;
}