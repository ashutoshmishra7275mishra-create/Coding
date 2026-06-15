#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

// Define the structure of a node in the binary search tree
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

// Helper function to validate the BST
int isValidBSTHelper(Node *root, int min, int max) {
    if (root == NULL) {
        return 1;
    }
    if (root->data <= min || root->data >= max) {
        return 0;
    }
    return isValidBSTHelper(root->left, min, root->data) && 
           isValidBSTHelper(root->right, root->data, max);
}

// Function to validate the BST
int isValidBST(Node *root) {
    return isValidBSTHelper(root, INT_MIN, INT_MAX);
}

int main() {
    // Create a binary search tree
    Node *root = createNode(10);
    root->left = createNode(5);
    root->right = createNode(15);
    root->left->left = createNode(2);
    root->left->right = createNode(8);
    root->right->left = createNode(12);
    root->right->right = createNode(20);

    // Validate the BST
    if (isValidBST(root)) {
        printf("The tree is a valid BST.\n");
    } else {
        printf("The tree is not a valid BST.\n");
    }

    return 0;
}
