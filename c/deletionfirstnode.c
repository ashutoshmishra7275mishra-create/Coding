#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node*next;
};
void linkedListTraversal(struct Node*ptr){
    while(ptr !=NULL){
        printf("Element:%d\n",ptr->data);
        ptr=ptr->next;
    }
}
//deleteFirst
struct Node*deleteFirst(struct Node*head){
    struct Node*ptr=head;
    head=head->next;
    free(ptr);
    return head;
}

//deletion atindex
struct Node*deleteAtIndex(struct Node*head,int index){
    struct Node*p=head;
    struct Node*q=head->next;
    for(int i=0;i<index-1;i++){
        p=p->next;
        q=q->next;
    }
    p->next=q->next;
    free(q);
    return head;
}
struct Node*deleteAtLast(struct Node*head ){
    struct Node*p=head;
    struct Node*q=head->next;
    //for(int i=0;i<index-1;i++){
    while(q->next!=NULL){
        p=p->next;
        q=q->next;
    }
    //p->next=q->next;
    p->next=NULL;
    free(q);
    return head;
}
struct Node*deleteByValue(struct Node*head,int value ){
    struct Node*p=head;
    struct Node*q=head->next;
    while(q->data!=value && q->next!=NULL){
        p=p->next;
        q=q->next;
    }
    if(q->data==value){
        p->next=q->next;
    }
    free(q);
    return head;
}


int main(){
    struct Node*head;
    struct Node*second;
    struct Node*Third;
    struct Node*Fourth;

    head=(struct Node*)malloc(sizeof(struct Node));
    second=(struct Node*)malloc(sizeof(struct Node));
    Third=(struct Node*)malloc(sizeof(struct Node));
    Fourth=(struct Node*)malloc(sizeof(struct Node));

    head->data=10;
    head->next=second;

    second->data=20;
    second->next=Third;

    Third->data=30;
    Third->next=Fourth;

    Fourth->data=40;
    Fourth->next=NULL;
printf("Linked list before deletion\n");
linkedListTraversal(head);
//head=deleteFirst(head);
//head=deleteAtIndex(head,2);
head=deleteAtLast(head);
printf("\nLinked list after deletion\n");
linkedListTraversal(head);

return 0;
}
