#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
using namespace std;

 
  struct TreeNode {
     int val;
     TreeNode *left;
     TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };

class Solution {
public:
    string Traverse(TreeNode* root){
        if(root == nullptr) return "0";
        return to_string(root->val) + Traverse(root->left)+Traverse(root->right);
    }
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        vector<TreeNode*> res;
        queue<TreeNode*> que;
        unordered_map<string, int> freq;
        que.push(root);
        while(!que.empty()){
            TreeNode* cur = que.front();
            string traverse_res = Traverse(cur);
            if(freq[traverse_res] == 1) res.push_back(cur);
            freq[traverse_res]++;
            que.pop();
            if(cur->left != nullptr) que.push(root->left);
            if(cur->right != nullptr) que.push(root->right);
        }
        return res;
    }
};

int main(){
    Solution sol;
    TreeNode* root = new TreeNode(4);
    vector<TreeNode*> res;
    root->left = new TreeNode(2);
    root->right = new TreeNode(5);
    res = sol.findDuplicateSubtrees(root);
    for(auto &i: res){
        cout << i->val << " ";
    }
    return 0;
}