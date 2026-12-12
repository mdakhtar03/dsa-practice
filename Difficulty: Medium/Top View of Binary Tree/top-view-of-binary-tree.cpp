/* 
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
}; */

class Solution {
  public:
    
    vector<int> topView(Node *root) {
        vector<int> ans;
        map<int,int> hdtoNodeMap;
        queue<pair<Node*,int>> q;
        q.push({root,0});
        
        
        while(!q.empty()){
            auto front = q.front();
            q.pop();
            Node* frontNode = front.first;
            int hd = front.second;
            if(hdtoNodeMap.find(hd) == hdtoNodeMap.end()){
                hdtoNodeMap[hd] = frontNode->data;
            }
            
            //Check child
            if(frontNode->left)
                q.push({frontNode->left, hd-1});
            
            if(frontNode->right)
                q.push({frontNode->right, hd+1});
        }
        
        for(auto it:hdtoNodeMap){
            ans.push_back(it.second);
        }
        return ans;
    }
};