#include <stdio.h>
#include <stdlib.h>

// Define the structure of a node in the linked list
typedef struct Node {
    int data;
    struct Node *next;
} Node;

// Function to create a new node
Node* createNode(int data) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to print the linked list
void printList(Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Function to swap nodes pairwise
Node* swapPairs(Node *head) {
    // If the list is empty or has only one node, no need to swap
    if (head == NULL || head->next == NULL) {
        return head;
    }

    // Initialize pointers
    Node *prev = head;
    Node *curr = head->next;

    // Swap the first pair and update the head pointer
    head = curr;

    while (1) {
        Node *next = curr->next;
        curr->next = prev;

        // If next pair doesn't exist, update the next of previous node
        if (next == NULL || next->next == NULL) {
            prev->next = next;
            break;
        }

        // Update the next of previous node to the next pair's second node
        prev->next = next->next;

        // Update previous and current pointers
        prev = next;
        curr = prev->next;
    }

    return head;
}

int main() {
    // Create a linked list: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL
    Node *head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);
    head->next->next->next->next = createNode(5);
    head->next->next->next->next->next = createNode(6);

    printf("Original List: ");
    printList(head);

    // Swap nodes pairwise
    head = swapPairs(head);

    printf("List after pairwise swap: ");
    printList(head);

    return 0;
}
