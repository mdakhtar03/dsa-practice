/* Structure of binary tree Node 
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
    int diameter(Node* root) {
        if (!root) {
            return 0;
        }

        int leftAns = solveUsingDFS(root->left);
        int rightAns = solveUsingDFS(root->right);

        int throughRoot = leftAns + rightAns;

        int leftDiameter = diameter(root->left);
        int rightDiameter = diameter(root->right);

        return max({throughRoot, leftDiameter, rightDiameter});
    }
};