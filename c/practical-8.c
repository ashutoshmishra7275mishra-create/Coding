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

// Function to find the length of a linked list
int getLength(Node *head) {
    int length = 0;
    while (head != NULL) {
        length++;
        head = head->next;
    }
    return length;
}

// Function to find the merge point of two linked lists
Node* findMergePoint(Node *head1, Node *head2) {
    int len1 = getLength(head1);
    int len2 = getLength(head2);

    // Move the pointer of the longer list ahead by the difference in lengths
    while (len1 > len2) {
        head1 = head1->next;
        len1--;
    }
    while (len2 > len1) {
        head2 = head2->next;
        len2--;
    }

    // Move both pointers until they meet at the merge point
    while (head1 != NULL && head2 != NULL) {
        if (head1 == head2) {
            return head1;
        }
        head1 = head1->next;
        head2 = head2->next;
    }

    return NULL;
}

int main() {
    // Create two sorted linked lists with a merge point
    Node *newNode;

    // List 1: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL
    Node *head1 = createNode(1);
    head1->next = createNode(2);
    head1->next->next = createNode(3);
    head1->next->next->next = createNode(4);
    head1->next->next->next->next = createNode(5);
    head1->next->next->next->next->next = createNode(6);

    // List 2: 9 -> 10 -> 4 -> 5 -> 6 -> NULL
    Node *head2 = createNode(9);
    head2->next = createNode(10);
    head2->next->next = head1->next->next->next; // Merge point at node with data 4

    Node *mergePoint = findMergePoint(head1, head2);

    if (mergePoint != NULL) {
        printf("The merge point is node with data %d\n", mergePoint->data);
    } else {
        printf("No merge point found\n");
    }

    return 0;
}
