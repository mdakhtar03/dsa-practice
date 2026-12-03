class Solution {
  public:
    bool solveUsingDFS(vector<vector<int>>& adj, int node,
    unordered_map<int,bool> &tracker,unordered_map<int,bool> &visited){
        visited[node] =true;
        tracker[node] = true;
        bool ans;
        for(auto nbr:adj[node]){
            
            if(!visited[nbr]){
              ans = solveUsingDFS(adj, nbr, tracker, visited);
              if(ans == true) return true;
            }
            else if(visited[nbr] && tracker[nbr]){
                return true;
            }
        }
        tracker[node] = false;
        
        return false;
        
    }
    
    
    
    
    
    
    bool isCyclic(vector<vector<int>>& adj){
        // code here
        int nodes = adj.size();
        unordered_map<int,bool> tracker;
        unordered_map<int,bool> visited;
        // bool ans = false;
        for(int node=0; node<nodes; node++){
            if(!visited[node]){
                bool ans = solveUsingDFS(adj, node, tracker,visited);
                if(ans) return ans;
            }
        }
        
        return false;
    }
};