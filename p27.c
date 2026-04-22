// insert a node at user choose position 

#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *link;
};

int main(){
    int count = 3,i=1,pos;
    struct  node *newnode,*ptr,*head = (struct node*)malloc(sizeof(struct node));
    head->data = 10;
    head->link = NULL;

    struct node *current = (struct node*)malloc(sizeof(struct node));
    current->data = 20;
    current->link = NULL;
    head->link = current;

    struct node *current2 = (struct node*)malloc(sizeof(struct node));
    current2->data = 30;
    current2->link = NULL;
    current->link = current2;

    printf("---before insertion---\n");
    ptr = head ;
    while(ptr != NULL){
        printf("%d ", ptr->data);
        ptr = ptr->link;

    }

    
    printf("\nenter a position to insert : ");
    scanf("%d",&pos);

    if(pos>count){
        printf("invalid position");
    }
    else{
        ptr = head;
        while(i<pos){
            ptr = ptr->link;
            i++;
        }
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("enter a data : ");
        scanf("%d",&newnode->data);

        newnode->link = ptr->link;
        ptr->link = newnode;

    }

    ptr = head;
    while(ptr!=NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }
    return 0;
}