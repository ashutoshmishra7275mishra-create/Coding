#include<iostream>
#include<vector>
#include<algorithm>
#include <climits>

using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data=val;
        left=right=NULL;
    }
};
Node* insert(Node* root,int val){
    if(root==NULL){
        return new Node(val);
    }
    if(val<root->data){
        root->left=insert(root->left,val);
    }else{
        root->right=insert(root->right,val);
    }
    return root;
}
Node* buildBST(vector<int>arr){
    Node* root=NULL;
    for(int val:arr){
        root=insert(root,val);
    }
    return root;
}
void inorder(Node* root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<< " ";
    inorder(root->right);
}

bool search(Node* root,int key){
    if(root==NULL){
        return false;
    }
    if(root->data==key){
        return true;
    }
    if(root->data>key){
        return search(root->left,key);
    }else{
        return search(root->right,key);
    }
}

//Del case
Node*getInorderSuccessor(Node* root){
    while(root != NULL && root->left !=NULL){
        root=root->left;
    }
    return root;
}
Node* delNode(Node* root,int key){
    if(root==NULL){
        return NULL;
    }
    if(key<root->data){
        root->left=delNode(root->left,key);
    }else if(key>root->data){
        root->right=delNode(root->right,key);
    }else{
        if(root->left==NULL){
            Node* temp=root->right;
            delete root;
            return temp;
        }else if(root->right==NULL){
            Node* temp=root->left;
            delete root;
            return temp;
        }else{
            Node* IS=getInorderSuccessor(root->right);
            root->data=IS->data;
            root->right=delNode(root->right,IS->data);
        }
    }
    return root;
}
void inorder(Node* root,vector<int>&arr){
    if(root==NULL){
        return;
    }
    inorder(root->left,arr);
    arr.push_back(root->data);
    inorder(root->right,arr);
}
Node* buildBSTFromSorted(vector<int>arr,int st,int end){
    if(st>end){
        return NULL;
    }
    int mid=st+(end-st)/2;
    Node* root=new Node(arr[mid]);
    root->left=buildBSTFromSorted(arr,st,mid-1);
    root->right=buildBSTFromSorted(arr,mid+1,end);
    return root;
}
Node* merge2BST(Node* root1,Node* root2){
    vector<int>arr1,arr2;
    inorder(root1,arr1);
    inorder(root2,arr2);
    vector<int>temp;
    int i=0,j=0;
    while(i<arr1.size()&& j<arr2.size()){
        if(arr1[i]<arr2[j]){
            temp.push_back(arr1[i++]);
        }else{
            temp.push_back(arr2[j++]);
        }
    }
    while(i<arr1.size()){
        temp.push_back(arr1[i++]);
    }
    while(j<arr2.size()){
        temp.push_back(arr2[j++]);
    }
    return buildBSTFromSorted(temp,0,temp.size()-1);
}

//Largest BST in BT
class Info{
    public:
    int min,max,sz;
    Info (int mi,int ma,int size){
        min=mi;
        max=ma;
        sz=size;
    }
};
Info helper(Node* root){
    if(root==NULL){
        return Info(INT_MAX,INT_MIN,0);
    }
    Info left=helper(root->left);
    Info right=helper(root->right);
    if(root->data>left.max && root->data<right.min){
        int currMin=min(root->data,left.min);
        int currMax=max(root->data,right.max);
        int currSz=left.sz+right.sz+1;
        return Info(currMin,currMax,currSz);
    }
    return Info(INT_MIN,INT_MAX,max(left.sz,right.sz));
}
int largestBSTinBT(Node* root){
    Info info=helper(root);
    return info.sz;
}



//Inorder Predecessor and Successor
Node*rightMostInLeftSubtree(Node* root){
    Node* ans;
    while(root != NULL){
        ans=root;
        root=root->right;
    }
    return ans;
}
Node*leftMostInRightSubtree(Node* root){
    Node* ans;
    while(root != NULL){
        ans=root;
        root=root->left;
    }
    return ans;
}
vector<int>getPredSucc(Node* root,int key){
    Node* curr=root;
    Node* pred=NULL;
    Node* succ=NULL;
    while(curr != NULL){
        if(key<curr->data){
            pred=curr;
            curr=curr->left;
        }else if(key>curr->data){
            succ=curr;
            curr=curr->right;
        }else{
            if(curr->left != NULL){
                pred=rightMostInLeftSubtree(curr->left);
            }
            if(curr->right != NULL){
                succ=leftMostInRightSubtree(curr->right);
            }
            break;
        }
    }
    return {pred->data,succ->data};
}
int main(){
    // vector<int>arr={3,2,1,5,6,4};
    // Node* root=buildBST(arr);
    // inorder(root);

    //search case
    // cout<<search(root,8)<<endl;
   

    //del 0,1,2 children case
    // cout<<"before : ";
    // inorder(root);
    // cout<<endl;

    // delNode(root,5);

    // cout<<"After : ";
    // inorder(root);
    // cout<<endl;


    //merge2BST  KA PURA MAIN MAE hai 
    // vector<int>arr1={8,2,1,10};
    // vector<int>arr2={5,3,0};
    // Node* root1=buildBST(arr1);
    // Node* root2=buildBST(arr2);
    // Node* root=merge2BST(root1,root2);
    // vector<int>seq;
    // inorder(root,seq);
    // for(int v:seq){
    //     cout<<v<< " ";
    // }
    // cout<<endl;


    //largest BST in BT
    // Node*root=new Node(10);
    // root->left=new Node(5);
    // root->right=new Node(15);
    // root->left->left=new Node(1);
    // root->left->right=new Node(8);
    // root->right->right=new Node(7);
    // cout<<largestBSTinBT(root)<<endl;


    //Inorder Predecessor and Successor
    Node*root=new Node(10);
    root->left=new Node(5);
    root->right=new Node(15);
    root->left->left=new Node(1);
    root->left->right=new Node(8);
    root->right->right=new Node(7);
    int key=7;
    vector<int>ans=getPredSucc(root,key);
    cout<<"predecessor : "<<ans[0]<<endl;
    cout<<"succcessor : "<<ans[1]<<endl;
    return 0;
}
