#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node*next;
};
void linkedListTraversal(struct Node*head){
    struct Node*ptr=head;
    do{
        printf("Element is %d\n",ptr->data);
        ptr=ptr->next;
    }while(ptr!=head);
}
struct Node*insertAtFirst(struct Node*head,int data){
    struct Node*ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->data=data;
    struct Node*p=head->next;
    while(p->next!=head){
        p=p->next;
        p->next=ptr;
        ptr->next=head;head=ptr;
        return head;
    }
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

    head->data=3;
    head->next=second;

    second->data=7;
    second->next=Third;

    Third->data=11;
    Third->next=Fourth;

    Fourth->data=17;
    Fourth->next=head;

    printf("Circular Linked list before insertion\n");
    linkedListTraversal(head);
    head=insertAtFirst(head,54);
    head=insertAtFirst(head,84);
    printf("Circular Linked list after insertion\n");
    linkedListTraversal(head);
    return 0;
}