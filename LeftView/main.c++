#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct Node{
    int val;
    Node* left = nullptr;
    Node* right = nullptr;
};

void insert(Node* &root, int val){
    if(root == nullptr){
        root = new Node();
        root->val = val;
        return;
    }
    if(root->val > val){
        insert(root->left, val);
    } else{
        insert(root->right, val);
    }
}


void Traverse(Node* root){
    if(root == nullptr) return;
    cout << root->val << " ";
    Traverse(root->left);
    Traverse(root->right);
}

void BS(Node* root){
    queue<Node*> que;
    que.push(root);
    while(!que.empty()){
        Node* curr = que.front();
        cout << curr->val << " ";
        que.pop();
        if(curr->left != nullptr){
            que.push(curr->left);
        }
        if(curr->right != nullptr){
            que.push(curr->right);
        }
    }
}

void BSWithLevel(Node* root){
    queue<Node*> que;
    que.push(root);
    while(!que.empty()){
        vector<Node*> current_level;
        int size = que.size();
        for(int i = 0; i < size; i++){
            Node* curr = que.front();
            current_level.push_back(curr);
            que.pop();
            if(curr->left) que.push(curr->left);
            if(curr->right) que.push(curr->right);
        }
        for(Node* i: current_level){
            cout << i->val << ' ';
        }
        cout << "\n";
    }
}
int main(){
    Node* root = nullptr;
    insert(root, 4);
    insert(root, 2);
    insert(root, 1);
    insert(root, 3);
    insert(root, 6);
    insert(root, 5);
    insert(root, 7);
    Traverse(root);
    cout << "\n";
    BSWithLevel(root);
    return 0;
}