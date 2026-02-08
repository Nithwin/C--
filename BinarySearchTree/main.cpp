#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left = nullptr;
    Node* right = nullptr;
};

void insert(int val,Node* &root){
    if(root == nullptr){
        root = new Node();
        root->data = val;
        return;
    }
    if(root->data > val){
        insert(val, root->left);
    } else{
        insert(val, root->right);
    }
}

void print(Node* root){
    if(root == nullptr){
        return;
    }
    cout << root->data << " ";
    print(root->left);
    print(root->right);
}

void printBFS(Node* root){
    if(root == nullptr) return;

    queue<Node*> queue;
    queue.push(root);
    while(!queue.empty()){
        Node* current = queue.front();
        queue.pop();

        cout << current->data << " ";
        if(current->left != nullptr){
            queue.push(current->left);
        }
        if(current->right != nullptr){
            queue.push(current->right);
        }
    }



}


void printIn(Node *root){
    if(root == nullptr) return;
    cout << root->data << " ";
    printIn(root->left);
    printIn(root->right);
}

int main(){
    Node* root = nullptr;
    insert(4, root);
    insert(3, root);
    insert(2, root);
    insert(5, root);
    insert(6, root);
    // print(root);
    // cout << "\n";
    // printBFS(root);
    printIn(root);
    return 0;
}