/* Structure for Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    int solveUsingDFS(Node* root) {

           if (!root) {
               return 0;
           }

           if (!root->left && !root->right) {
               int val = root->data;
               root->data = 0;
               return val;
           }

           int originalVal = root->data;

           int leftAns = solveUsingDFS(root->left);
           int rightAns = solveUsingDFS(root->right);

           root->data = leftAns + rightAns;

           return originalVal + leftAns + rightAns;
       }
    void toSumTree(Node *root) {
        solveUsingDFS(root);
    }
};