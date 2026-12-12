/* Structure of Binary Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    void solveUsingDFS(Node *root, vector<int>& ans, int level){
        if(root == NULL){
            return;
        }
        
        if(level == ans.size()){
            ans.push_back(root->data);
        }
        
        solveUsingDFS(root->left, ans,level+1);
        
        solveUsingDFS(root->right, ans,level+1);
        
        
    }
    vector<int> leftView(Node *root) {
        // code here
        vector<int> ans;
        solveUsingDFS(root, ans, 0);
        return ans;
    }
};