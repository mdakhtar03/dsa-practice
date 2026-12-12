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
    vector<int> rightSideView(TreeNode* root) {
        if(!root){
            return {};
        }
        vector<int> ans;
        queue<TreeNode*> q;
        q.push(root);
        
        
        while(!q.empty()){
            int n = q.size();
            TreeNode* frontNode = NULL;
            while(n--){
                frontNode = q.front();
                q.pop();
                if(frontNode->left != NULL){
                    q.push(frontNode->left);
                }
                if(frontNode -> right != NULL){
                    q.push(frontNode->right);
                }
            }
            ans.push_back(frontNode->val);
        }

        return ans;
    }
};