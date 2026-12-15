class Solution {
  public:
    void dfsOrder(int src,
        unordered_map<int,bool>& visited,
        vector<vector<int>>& adj,
        stack<int>& st){
       
       visited[src] = true;
       
       
           
           for(auto &nbr:adj[src]){
               if(!visited[nbr]){
               dfsOrder(nbr, visited,adj,st);
            }
           }
           st.push(src);
       }
    
    
    void dfs(int src,unordered_map<int,bool>& newVisited,
                unordered_map<int,vector<int>>& reverseOrder){
                    
                    newVisited[src] = true;
                    for(auto &nbr:reverseOrder[src]){
                        if(!newVisited[nbr])
                        dfs(nbr, newVisited,reverseOrder);
                    }
                }
    int countSCC(vector<vector<int>>& adj) {
        // code here
        int n = adj.size();
        unordered_map<int,bool> visited;
        stack<int> st;
        for(int i = 0; i < n; i++) {
            if(!visited[i]) {
                dfsOrder(i, visited, adj, st);
            }
        }
        
        unordered_map<int,vector<int>> reverseOrder;
        
        for(int i=0; i<n; i++){
            int u = i;
            auto list = adj[i];
            for(auto &v:list){
                reverseOrder[v].push_back(u);
            }
        }
        int count = 0;
        unordered_map<int,bool> newVisited;
        
        while(!st.empty()){
            int src = st.top();
            st.pop();
            if(!newVisited[src]){
                dfs(src,newVisited,reverseOrder);
                count++;
            }
        }
        
        
        
        
        
        
        return count;
        
        
        
    }
};