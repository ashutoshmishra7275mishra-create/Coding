#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int data){
        this->data=data;
        this->next=NULL;
    }
        ~Node(){
        int value=this->data;
        //memory free
        if(this->next !=NULL){
            delete next;
            this->next=NULL;
        }
        cout<<"memory is free for node with data "<<value<<endl;
     }
};
void insertNode(Node* &tail,int element,int d){
    if(tail==NULL){
        Node* newNode=new Node(d);
        tail=newNode;
        newNode->next=newNode;
    }
    else{
        //assuming that the element is present in the list
        Node* curr=tail;
        while(curr->data !=element){
            curr=curr->next;
        }
        Node* temp=new Node(d);
        temp->next=curr->next;
        curr->next=temp;
    }
}
void print(Node* tail){
    Node* temp=tail;
    do{
        cout<<tail->data<<" ";
        tail=tail->next;
    }while(tail !=temp);
    cout<<endl;
}
void deleteNode(int value,Node* &tail){
    if(tail==NULL){
        cout<<"List is empty,please check again"<<endl;
        return;
    }
    else{
        //assuming value is present in the list
        Node* prev=tail;
        Node* curr=prev->next;
        while(curr->data !=value){
            prev=curr;
            curr=curr->next;
        }
        prev->next=curr->next;
        //1 Node LL
        if(curr==prev){
            tail=NULL;
        }
        //>=2 Node LL
        else if(tail==curr){
            tail=prev;
        }
        curr->next=NULL;
        delete curr;
    }
}
int main(){
    Node* tail=NULL;
    insertNode(tail,5,3);
    print(tail);
    insertNode(tail,3,5);
    print(tail);
    insertNode(tail,5,7);
    print(tail);
    insertNode(tail,7,9);
    print(tail);
    insertNode(tail,5,6);
    print(tail);
    deleteNode(3,tail);
    print(tail);
    return 0;
}