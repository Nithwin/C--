#include <iostream>
using namespace std;

struct Node{
    int val;
    Node* next;
};

class Tree{
private:
    Node* root;
public:
    Tree(){
        root = nullptr;
    }
    void insert(int val){
        
    }
};

int main(){
    Tree *tree = new Tree();

    return 0;
}