/* Structure of Binary Tree Node
class Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};*/

class Solution {
  public:
    vector<int> zigZagTraversal(Node* root) {
        // code here
        vector<int> ans;
        queue<pair<Node*,int>> q;
        stack<int> st;
        q.push({root,0});
        
        while(!q.empty()){
            auto frontPair = q.front();
            Node* tempNode = frontPair.first;
            int level = frontPair.second;
            int n = q.size();
            for(int i=0; i<n; i++){
                auto front = q.front();
                q.pop();
                Node* temp = front.first;
                int level = front.second;
                
                if(level&1){
                    st.push(temp->data);
                }
                else{
                    ans.push_back(temp->data);
                }
                
                if(temp->left)
                    q.push({temp->left,level+1});
                if(temp->right)
                    q.push({temp->right,level+1});
                    
                
            }
           
            while(!st.empty()){
                ans.push_back(st.top());
                st.pop();
            }    
            
        }
        
        return ans;
    }
};