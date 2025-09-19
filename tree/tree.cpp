#include <iostream>
using namespace std;

struct Node {
    int key;
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        key = val;
        data = val;
        left = right = NULL;
    }
};

// static int idx = -1;

//  Node* buildTree(vector<int> preorder) {
//     idx++;
//     if (preorder[idx] == -1) {
//         return NULL;
//     }

//     Node* root = new Node(preorder[idx]);
//     root->left = buildTree(preorder);   
//     root->right = buildTree(preorder);  

//     return root;
// }

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preOrder(Node* root){
    if(root == NULL ){
        return ;
    }
     cout << root->data << " ";
     preOrder(root->left);
     preOrder(root->right);
}

void postOder(Node* root){
    if(root == NULL ){
        return ;
    }
     postOder(root->left);
     postOder(root->right);
     cout << root->data << " ";
}
Node* insert(Node* node, int key) {
   
    if (node == NULL)
        return new Node(key);

    if (key == node->key)
        return node;

    if (key < node->key)
        node->left = insert(node->left, key);
    else
        node->right = insert(node->right, key);

    return node;
}

Node* deleteNode(Node* root, int key){

    if(root == NULL)
    return root;

    if(key < root->key)
    root->left = deleteNode(root->left,key);

    if(key > root->key)
    root->right = deleteNode(root->right,key);

    else
    if(root->left == NULL && root->right == NULL)
    delete root;
    return NULL;
}

int main() {
    Node* root = NULL;

    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    cout<<"Inorder traversal:";
    inorder(root);
    cout << endl;
    cout <<"preorder traversal:";
    preOrder(root);
    cout << endl;
    cout<<"postOrder traversal:";
    postOder(root);
    cout << endl;

    return 0;
}
