class Solution {
  public:
    void solve(int &V,vector<vector<int>>& adj,
                unordered_map<int,int> &indegree,
                vector<int> &ans){
            
            queue<int> q;
            
            for(int i=0; i<V; i++){
                if(indegree[i]==0){
                    q.push(i);
                }
            }
            while(!q.empty()){
                int currNode = q.front();
                q.pop();
                ans.push_back(currNode);
                auto edges = adj[currNode];
                for(auto &edge:edges){
                    indegree[edge]--;
                    if(indegree[edge] == 0){
                        q.push(edge);
                    }
                }
                
               
            } 
            }
                    
        
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        int V=adj.size();
        unordered_map<int,int> indegree;
        for(int i=0; i<V; i++){
            indegree[i]=0;
        }
        for(auto &nodes:adj){
            for(auto &node:nodes){
                indegree[node]++;
            }
        }
        
        vector<int> ans;
        solve(V, adj, indegree, ans);
        return ans;
    }
};