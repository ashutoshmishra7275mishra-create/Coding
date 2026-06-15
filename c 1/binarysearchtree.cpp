#include <iostream>
#include <queue>

using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int d) {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

void inorder(Node* root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root) {
    if (root == NULL) {
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void levelOrderTraversal(Node* root) {
    if (root == NULL) return;
    queue<Node*> q;
    q.push(root);
    q.push(NULL);
    while (!q.empty()) {
        Node* temp = q.front();
        q.pop();
        if (temp == NULL) {
            cout << endl;
            if (!q.empty()) {
                q.push(NULL);
            }
        } else {
            cout << temp->data << " ";
            if (temp->left) {
                q.push(temp->left);
            }
            if (temp->right) {
                q.push(temp->right);
            }
        }
    }
}

Node* minVal(Node* root) {
    Node* temp = root;
    while (temp->left != NULL) {
        temp = temp->left;
    }
    return temp;
}

Node* maxVal(Node* root) {
    Node* temp = root;
    while (temp->right != NULL) {
        temp = temp->right;
    }
    return temp;
}

Node* insertIntoBST(Node* root, int d) {
    if (root == NULL) {
        root = new Node(d);
        return root;
    }
    if (d > root->data) {
        root->right = insertIntoBST(root->right, d);
    } else {
        root->left = insertIntoBST(root->left, d);
    }
    return root;
}

Node* deleteFromBST(Node* root, int val) {
    if (root == NULL) {
        return NULL;
    }
    
    if (val < root->data) {
        root->left = deleteFromBST(root->left, val);
    } else if (val > root->data) {
        root->right = deleteFromBST(root->right, val);
    } else {
        // Node to be deleted found
        
        // Case 1: No child
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }
        
        // Case 2: One child (right child only)
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        
        // Case 2: One child (left child only)
        if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        
        // Case 3: Two children
        Node* temp = minVal(root->right);
        root->data = temp->data;
        root->right = deleteFromBST(root->right, temp->data);
    }
    return root;
}

void takeInput(Node*& root) {
    int data;
    cin >> data;
    while (data != -1) { // -1 as a termination signal
        root = insertIntoBST(root, data);
        cin >> data;
    }
}

int main() {
    Node* root = NULL;
    cout << "Enter data to create BST (enter -1 to stop):" << endl;
    takeInput(root);
    cout << "Printing the BST (Level Order Traversal):" << endl;
    levelOrderTraversal(root);
    cout << "Printing Inorder:" << endl;
    inorder(root);
    cout << "Printing Preorder:" << endl;
    preorder(root);
    cout << "Printing Postorder:" << endl;
    postorder(root);
    cout << "Min Value: " << minVal(root)->data << endl;
    cout << "Max Value: " << maxVal(root)->data << endl;
    
    // Example of deleting a node
    root = deleteFromBST(root, 30);

    cout << "BST after deleting 30 (Level Order Traversal):" << endl;
    levelOrderTraversal(root);

    return 0;
}
