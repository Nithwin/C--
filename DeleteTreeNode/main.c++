#include <iostream>
using namespace std;

struct Node{
    int val;
    Node* left;
    Node* right;
};

void insertVal(Node* &root, int val){
    if(root == nullptr){
        root = new Node();
        root->val = val;
        return;
    }
    if(val > root->val){
        insertVal(root->right , val);
    } else insertVal(root->right , val);
}

void Traverse(Node* root){
    if(root == nullptr) return;
    cout << root->val << " ";
    Traverse(root->left);
    Traverse(root->right);
}
Node* minValue(Node* root){
    Node* curr = root;
    while(curr->left != nullptr){
        curr = curr->left;
    }
    return curr;

}
Node* deleteNode(Node* &root, int target){
    if(root == nullptr) return root;
    if(root->val > target) root->left = deleteNode(root->left, target);
    else if(root->val < target) root->right = deleteNode(root->right, target);
    else {
        if(root->left == nullptr){
            Node* tmp = root->right;
            delete root;
            return tmp;
        } else if(root->right == nullptr){
            Node* tmp = root->left;
            delete root;
            return tmp;
        } else{
            Node* temp = minValue(root->right);
            root->val = temp->val;
            root->right = deleteNode(root->right, temp->val);
        }
    }
    return root;
}

int main(){
    Node* root = nullptr;
    insertVal(root, 30);
    insertVal(root, 18);
    insertVal(root, 10);
    insertVal(root, 45);
    insertVal(root, 42);
    insertVal(root, 61);
    Traverse(root);
    cout << "\n";
    root = deleteNode(root,10);
    Traverse(root);
    return 0;
}