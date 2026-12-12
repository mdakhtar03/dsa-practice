/* Structure of a Binary Tree Node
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
    vector<int> reverseLevelOrder(Node *root) {
        // code here
        vector<int> ans;

               queue<Node*> q;
               q.push(root);
               while(!q.empty()){
                   auto front = q.front();
                   q.pop();
                   ans.push_back(front->data);
                   if(front -> right){
                       q.push(front->right);
                   }
                   if(front->left){
                       q.push(front->left);
                   }

               }
               reverse(ans.begin(), ans.end());
               return ans;
    }
};