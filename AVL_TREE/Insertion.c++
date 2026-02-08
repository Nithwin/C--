#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node *left = nullptr;
    Node *right = nullptr;
};



class Tree
{
    Node *root;

public:
    Tree()
    {
        root = nullptr;
    }
    void insert(int val)
    {
        root = insertHelper(root, val);
    }
    void print()
    {
        printHelper(root);
    }

    void height(){
        cout << Height(root);
    }

private:
    Node *insertHelper(Node *root, int val)
    {
        if (root == nullptr)
        {
            root = new Node();
            root->val = val;
            return root;
        }
        if (root->val > val)
        {
            root->left = insertHelper(root->left, val);
        }
        else if (root->val < val)
        {
            root->right = insertHelper(root->right, val);
        }
        else {
            return root;
        }
        
        int bf = BalanceFactor(root);
        cout << "Blancedfactor: " << bf << "\n";
        if(bf > 1 && root->left->val > val){
            return RightRotation(root);
        } else if(bf < -1 && root->right->val < val){
            return LeftRotation(root);
        } else if(bf > 1 && root->left->val < val){
            root->left = LeftRotation(root->left);
            return RightRotation(root);
        } else if(bf < -1 && root->right->val > val){
            root->right = RightRotation(root->right);
            return LeftRotation(root);
        }
        return root;
        
    }
    Node* RightRotation(Node* y){
        Node* x = y->left;
        Node* x_right = x->right;
        x->right = y;
        y->left = x_right;
        return x;
    }

    Node* LeftRotation(Node* y){
        Node* x = y->right;
        Node* x_left = x->left;
        x->left = y;
        y->right = x_left;
        return x;
    }
    int BalanceFactor(Node* root){
        if(root == nullptr) return -1;
        return Height(root->left)-Height(root->right);
    }

    void printHelper(Node *root)
    {
        if (root == nullptr)
            return;
        cout << root->val << " ";
        printHelper(root->left);
        printHelper(root->right);
    }

    int Height(Node* root){
    if(root == nullptr) return -1;
    return  1 + max(Height(root->left), Height(root->right));
}
};

int main()
{
    Tree *tree = new Tree();
    tree->insert(6);
    tree->insert(3);
    tree->insert(4);
    tree->insert(1);
    tree->insert(2);
    tree->insert(8);
    tree->insert(7);
    tree->insert(9);
    tree->print();
    cout << "\n";
    tree->height();
    return 0;
}
