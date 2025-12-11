#include<iostream>
using namespace std;
struct node{
    int data;
    node* left
    node* right;
    node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};    node*root;

node* insert(node* root, int data){
    if(root == NULL){
        return root = new node(data);
    }
    else
    if(data < root->data)
        root->left = insert(root->left, data);
    
    else
        root->right = insert(root->right, data);
    
    return root;
}

void inorder(node* root){
    if(root == NULL) return;
    
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
bool search(node* root, int data){
    if(root == NULL) return false;
    if(root->data == data) return true;
    if(data < root->data) return search(root->left, data);
    else return search(root->right, data);
}
node* search_min(node* root){
    if(root == NULL) return NULL;
    while (root->left != NULL){
        root = root->left;
    }
    return root;
}
node* search_max(node* root){
    if(root == NULL) return NULL;
    while (root->right != NULL){
        root = root->right;
    }
    return root;
}
node* delete_min(node* root){
    if(root == NULL) return root;
    if(root->left != NULL)
        root->left = delete_min(root->left);
    else
        root = root->right;
    
    return root;
}
node* delete_max(node* root){
    if(root == NULL) return root;
    if(root->right != NULL)
        root->right = delete_max(root->right);
    else
        root = root->left;
    return root;
}
node* delete_data(int data, node* root){
    if(root == NULL) return NULL;
    if(data > root->data)
        root->right = delete_data(data, root->right);
    else if(data < root->data)
        root->left = delete_data(data, root->left);
    else{
        if(root->left == NULL) return root->right;
        if(root->right == NULL) return root->left;
        
            root->data = search_min(root->right)->data;
            root->right = delete_min(root->right);
        }
    return root;
}

void preorder(node* root){
    if(root == NULL) return;
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(node* root){
    if(root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}


int main() {
    int n;
    cin>>n;
    for(int i = 0; i < n; i++){
        int data;
        cin>>data;
        root = insert(root, data);
    }
    inorder(root);
   
    return 0;
}


