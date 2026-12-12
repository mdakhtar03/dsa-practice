/* Structrue of Binary Tree Node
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
    int solveUsingDFS(Node* root){
        if(!root){
            return 0;
        }
        
        int  leftAns = 1 + solveUsingDFS(root->left);
        int rightAns = 1 +  solveUsingDFS(root->right);
        
        return max(leftAns,rightAns);
    }
    int height(Node* root) {
        // code here
        return solveUsingDFS(root)-1;
    }
};