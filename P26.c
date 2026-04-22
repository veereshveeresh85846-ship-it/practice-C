// insert a node at beginning

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data ;
    struct node *link ;
};

struct node* add_beg(struct node* head,int data){
    struct node *p = (struct node*)malloc(sizeof(struct node));
    p->data = data;
    p->link = NULL;

    p->link = head;
    head = p;
    
    return head;

}

int main(){
    struct node * head ;
    head  = (struct node*)malloc(sizeof(struct node ));
    head->data = 10 ;
    head->link = NULL;

    struct node *ptr ;
    ptr = (struct node*)malloc(sizeof(struct node));
    ptr->data = 20 ;
    ptr->link = NULL ;

    head->link = ptr;

    head = add_beg(head,50);
    ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }


    return 0;
}