/*
Definition for Node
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
    vector<int> bottomView(Node *root) {
        // code here
        map<int,int> mp;
        vector<int> ans;
        queue<pair<Node*, int>> q;
        q.push({root, 0});
        
        while(!q.empty()){
            auto front = q.front();
            q.pop();
            Node* temp = front.first;
            int hd = front.second;
            mp[hd] = temp->data;
            
            if(temp->left)
                q.push({temp->left, hd-1});

            if(temp->right)
                q.push({temp->right, hd+1});
        }
        
        for(auto it:mp){
          ans.push_back(it.second);
        }
        return ans;
    }
};