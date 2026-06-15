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

// Function to merge two sorted linked lists
Node* mergeSortedLists(Node *head1, Node *head2) {
    // Handle the cases where one or both lists are empty
    if (!head1) return head2;
    if (!head2) return head1;

    // Initialize the merged list's head
    Node *mergedHead = NULL;

    if (head1->data <= head2->data) {
        mergedHead = head1;
        head1 = head1->next;
    } else {
        mergedHead = head2;
        head2 = head2->next;
    }

    // Track the last node in the merged list
    Node *current = mergedHead;

    // Merge the lists while both have nodes
    while (head1 && head2) {
        if (head1->data <= head2->data) {
            current->next = head1;
            head1 = head1->next;
        } else {
            current->next = head2;
            head2 = head2->next;
        }
        current = current->next;
    }

    // Attach the remaining nodes from either list
    if (head1) {
        current->next = head1;
    } else {
        current->next = head2;
    }

    return mergedHead;
}

int main() {
    // Create first sorted linked list: 1 -> 3 -> 5
    Node *head1 = createNode(1);
    head1->next = createNode(3);
    head1->next->next = createNode(5);

    // Create second sorted linked list: 2 -> 4 -> 6
    Node *head2 = createNode(2);
    head2->next = createNode(4);
    head2->next->next = createNode(6);

    printf("List 1: ");
    printList(head1);

    printf("List 2: ");
    printList(head2);

    // Merge the two sorted linked lists
    Node *mergedHead = mergeSortedLists(head1, head2);

    printf("Merged List: ");
    printList(mergedHead);

    return 0;
}
