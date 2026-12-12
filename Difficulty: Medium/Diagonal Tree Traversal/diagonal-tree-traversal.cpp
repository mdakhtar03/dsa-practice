/* Structure of binary tree node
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
    vector<int> diagonal(Node *root) {
       queue<Node*> q;
       vector<int> ans;
       
       q.push(root);
       
       while(!q.empty()){
           auto frontNode = q.front();
           q.pop();
           while(frontNode){
                ans.push_back(frontNode->data);
               if(frontNode->left)
                    q.push(frontNode->left);
                
                frontNode=frontNode->right;
           }
           
       }
       
        return ans;
    }
};