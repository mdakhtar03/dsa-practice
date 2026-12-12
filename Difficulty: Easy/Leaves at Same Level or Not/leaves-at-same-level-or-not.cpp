/* Definition for Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    bool solveUsingDFS(Node* root, int& maxLevel, int currLevel){
        if(!root) 
            return true;
        
            
        // Check only leaf nodes
                if (!root->left && !root->right) {

                    if (maxLevel == -1) {
                        maxLevel = currLevel;
                        return true;
                    }

                    return maxLevel == currLevel;
                }
        
        bool leftAns = solveUsingDFS(root->left, maxLevel, currLevel+1);
        bool rightAns = solveUsingDFS(root->right, maxLevel, currLevel+1);
        
        return leftAns && rightAns;
    }
    bool check(Node* root) {
        // code here
        int maxLevel = -1;
        return solveUsingDFS(root, maxLevel, 0);
    }
};