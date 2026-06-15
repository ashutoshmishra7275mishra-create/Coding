#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
void insertATBeginning(struct Node**head_ref,int new_data){
    struct Node* new_node=(struct node*)malloc(sizeof(struct Node));
    new_node->data=new_data;
    new_node->next=(*head_ref);
    (*head_ref)=new_node;
}
void printList(struct Node* node){
    while(node!=NULL){
        printf("%d",node->data);
        node=node->next;
    }
    printf("\n");
}
int main(){
    struct Node*head=NULL;
    insertATBeginning(&head,6);
    insertATBeginning(&head,4);
    insertATBeginning(&head,2);
    printf("Linked list");
    printList(head);
}