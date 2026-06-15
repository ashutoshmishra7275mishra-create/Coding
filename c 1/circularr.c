#include <stdio.h>
#include <stdlib.h>

// Define the node structure
struct Node {
    int data;
    struct Node* next;
};
// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}
// Function to insert a node at the beginning of the list
void insertAtBeginning(struct Node** headRef, int newData) {
    struct Node* newNode = createNode(newData);
    if (*headRef == NULL) {
        *headRef = newNode;
        newNode->next = newNode; // Points to itself to form a circular structure
    } else {
        struct Node* temp = *headRef;
        while (temp->next != *headRef) {
            temp = temp->next;
        }
        newNode->next = *headRef;
        temp->next = newNode;
        *headRef = newNode;
    }
}
// Function to insert a node at the end of the list
void insertAtEnd(struct Node** headRef, int newData) {
    struct Node* newNode = createNode(newData);
    if (*headRef == NULL) {
        *headRef = newNode;
        newNode->next = newNode; // Points to itself to form a circular structure
    } else {
        struct Node* temp = *headRef;
        while (temp->next != *headRef) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->next = *headRef;
    }
}
// Function to print the circular linked list
void printList(struct Node* head) {
    if (head == NULL) return;
    struct Node* temp = head;
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("%d (head)\n", head->data); // Indicate that it's circular
}
int main() {
    struct Node* head = NULL;

    // Insert nodes into the circular linked list
    insertAtEnd(&head, 1);
    insertAtEnd(&head, 2);
    insertAtEnd(&head, 3);
    insertAtBeginning(&head, 0);

    // Print the circular linked list
    printf("Circular Linked List: ");
    printList(head);

    return 0;
}

