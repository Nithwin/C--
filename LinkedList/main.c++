#include <iostream>
using namespace std;

struct Node{
    int val;
    Node* next;
};
Node* head = nullptr;
void insertAtBegin(int val){
    Node* tmp;
    tmp->val = val;
    if(head == nullptr){
        head = tmp;
        tmp->next = nullptr;
    } else {
        tmp->next = head;
        head = tmp;
    }
}

int main(){
    insertAtBegin(4);
    insertAtBegin(3);
    //insertAtBegin(1);
    Node* tmp = head;
    while(tmp->next != nullptr){
        cout << tmp ->val << " ";
        tmp = tmp->next;
    }
    return 0;
}