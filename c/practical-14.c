#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

// Function to create a new node
Node* createNode(int data) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Function to print leaf nodes
void printLeaves(Node *root) {
    if (root != NULL) {
        printLeaves(root->left);
        if (root->left == NULL && root->right == NULL) {
            printf("%d ", root->data);
        }
        printLeaves(root->right);
    }
}

// Function to print left boundary nodes
void printLeftBoundary(Node *root) {
    if (root != NULL) {
        if (root->left) {
            printf("%d ", root->data);
            printLeftBoundary(root->left);
        } else if (root->right) {
            printf("%d ", root->data);
            printLeftBoundary(root->right);
        }
    }
}

// Function to print right boundary nodes
void printRightBoundary(Node *root) {
    if (root != NULL) {
        if (root->right) {
            printRightBoundary(root->right);
            printf("%d ", root->data);
        } else if (root->left) {
            printRightBoundary(root->left);
            printf("%d ", root->data);
        }
    }
}

// Function to perform boundary traversal
void boundaryTraversal(Node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        printLeftBoundary(root->left);

        // Print all leaf nodes
        printLeaves(root->left);
        printLeaves(root->right);

        printRightBoundary(root->right);
    }
}

int main() {
    // Create a binary tree
    Node *root = createNode(20);
    root->left = createNode(8);
    root->left->left = createNode(4);
    root->left->right = createNode(12);
    root->left->right->left = createNode(10);
    root->left->right->right = createNode(14);
    root->right = createNode(22);
    root->right->right = createNode(25);

    printf("Boundary Traversal of the binary tree: ");
    boundaryTraversal(root);
    printf("\n");

    return 0;
}
