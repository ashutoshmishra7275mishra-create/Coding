#include<iostream>
#include<vector>
#include<queue>
#include<map>
using namespace std;
class Node{
    public:
    int data;
    Node*left;
    Node*right;
    Node(int val){
        data=val;
        left=right=NULL;
    }
};

//preorder recursion base approach
static int idx=-1;
Node* buildTree(vector<int>preOrder){
    idx++;
    if(preOrder[idx]==-1){
        return NULL;
    }
    Node* root=new Node(preOrder[idx]);
    root->left=buildTree(preOrder);
    root->right=buildTree(preOrder);
    return root;
}

// Iterative approach
void preorder(Node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<< " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<< " ";
    inorder(root->right);
}

void postorder(Node* root){
    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<< " ";
}


//levelOrder traversal
void levelOrder(Node* root){
    queue<Node*>q;
    q.push(root);
    q.push(NULL);
    while(q.size()>0){
        Node* curr=q.front();
        q.pop();
        if(curr==NULL){
            if(!q.empty()){
                cout<<endl;
                q.push(NULL);
                continue;
            }else{
                break;
            }
        }
        cout<<curr->data<< " ";
        if(curr->left != NULL){
            q.push(curr->left);
        }
        if(curr->right != NULL){
            q.push(curr->right);
        }
    }
    cout<<endl;
}


//height of Tree
int height(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftHt=height(root->left);
    int rightHt=height(root->right);
    return max(leftHt,rightHt)+1;
}
  
//count of node
int count(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftCount=count(root->left);
    int rightCount=count(root->right);
    return leftCount+rightCount+1;
}

//Sum of Node
int sum(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftSum=sum(root->left);
    int rightSum=sum(root->right);
    return leftSum+rightSum+root->data;
}

//Top View of a Binary Tree
void topView(Node* root){
    queue<pair<Node*, int>> q;
    map<int, int> m;
    q.push({root, 0});

    while(q.size()>0){
        Node* curr=q.front().first;
        int currHD=q.front().second;
        q.pop();
        if(m.find(currHD)==m.end()){
            m[currHD]=curr->data;
        }
        if(curr->left != NULL){
            q.push({curr->left,currHD-1});
        }
        if(curr->right != NULL){
            q.push({curr->right,currHD+1});
        }
    }
    for(auto it:m){
        cout<<it.second<< " ";
    }
    cout<<endl;
}


//BottomView of a Binary Tree
void bottomView(Node* root){
    queue<pair<Node*, int>>q;
    map<int,int>m;
    q.push({root,0});
    while(q.size()>0){
        Node* curr=q.front().first;
        int currHD=q.front().second;
        q.pop();
        m[currHD]=curr->data;
        if(curr->left != NULL){
            q.push({curr->left,currHD-1});
        }
        if(curr->right != NULL){
            q.push({curr->right,currHD+1});
        }
    }
    for(auto it:m){
        cout<<it.second<< " ";
    }
    cout<<endl;
}


//KthLevel of a Binary Tree
void kthLevel(Node* root,int k){
    if(root==NULL){
        return;
    }
    if(k == 1){
        cout<<root->data<< " ";
        return;
    }
    kthLevel(root->left,k-1);
    kthLevel(root->right,k-1);
}


//Transform to sum tree
int sumTree(Node*root){
    if(root==NULL){
        return 0;
    }
    int old_val=root->data;
    int leftSum=sumTree(root->left);
    int rightSum=sumTree(root->right);
    root->data=leftSum+rightSum;
    return root->data + old_val;
}
int main(){
    vector<int>preOrder={1,2,7,-1,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preOrder);

    //recursion 
    // cout<<root->data<<endl;
    // cout<<root->left->data<<endl;
    // cout<<root->right->data<<endl;

    //Iterative
    // preorder(root);
;
    // inorder(root);
    // postorder(root);
    // cout<<endl;

    // levelOrder(root);

    //height of tree case
    // cout<<"height : "<<height(root)<<endl;

    //count of Node
    // cout<<"count : "<<count(root)<<endl;


    //sum of Node
    // cout<<"sum : "<<sum(root)<<endl;


    // //Top View of a Binary Tree
    // topView(root);

    //BottomView of a Binary Tree
    // bottomView(root);

    //KthLevel of a Binary Tree
    // kthLevel(root,3);


    //Transform to sum Tree
    sumTree(root);
    // Print updated tree
    cout << "Inorder traversal of Sum Tree: ";
    inorder(root);
    cout << endl;

    cout << "Level order traversal of Sum Tree: ";
    levelOrder(root);
    cout << endl;
    return 0;
}