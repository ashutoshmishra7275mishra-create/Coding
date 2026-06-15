#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
    struct Node* prev;

};



void Traversal(struct Node* head){
    struct Node*ptr=head;
    while(ptr!=NULL){
        printf("%d <->",ptr->data);
        ptr=ptr->next;
    }

}
        

int main(){
    struct Node*head;
    struct Node*second;
    struct Node*third;
    struct Node*fourth;

    head=(struct Node*)malloc(sizeof(struct Node));
    second=(struct Node*)malloc(sizeof(struct Node));
    third=(struct Node*)malloc(sizeof(struct Node));
    fourth=(struct Node*)malloc(sizeof(struct Node));
     
    head->data=20;
    head->prev=NULL;
    head->next=second;

    second->data=30;
    second->prev=head;
    second->next=third;

    third->data=40;
    third->prev=second;
    third->next=fourth;

    fourth->data=50;
    fourth->prev=third;
    fourth->next=NULL;

    Traversal(head);
}
