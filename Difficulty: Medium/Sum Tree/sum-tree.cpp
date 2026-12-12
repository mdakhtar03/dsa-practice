/* Definition for Node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    int solveUsingDFS(Node* root, bool& ans){
        if(!root)
            return 0;
        
        if(!root->left && !root->right){
            return root->data;
        }
        
        int leftAns = solveUsingDFS(root->left, ans);
        int rightAns = solveUsingDFS(root->right, ans);
        
        
        
        if(leftAns+rightAns == root->data){
            return leftAns+rightAns+root->data;
        }
        
        if (leftAns == -1 || rightAns == -1) {
                   ans = false;
                   return -1;
               }
        
        ans =false;
        
        return -1;
        
    }
    bool isSumTree(Node* node) {
        // code here
        bool ans=true;
        solveUsingDFS(node, ans);
        return ans;
    }
};