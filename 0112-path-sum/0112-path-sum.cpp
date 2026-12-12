/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
   

    bool solveUsingDFS(TreeNode* root, int targetSum, int sum) {

        if(!root) return false;

        sum += root->val;

        // Check only at leaf node
        if(!root->left && !root->right) {
            return sum == targetSum;
        }

        bool leftAns = solveUsingDFS(root->left, targetSum, sum);
        bool rightAns = solveUsingDFS(root->right, targetSum, sum);

        return leftAns || rightAns;
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        return solveUsingDFS(root, targetSum, 0);
    }

};