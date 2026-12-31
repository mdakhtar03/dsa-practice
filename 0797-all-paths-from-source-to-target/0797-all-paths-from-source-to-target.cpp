class Solution {
public:
    void dfs(int i,vector<vector<int>>& graph,vector<vector<int>>& ans, vector<int>& path){
        if(i>=graph.size()-1){
            path.push_back(i);
            ans.push_back(path);
            path.pop_back();
            
        }
       

        path.push_back(i);

        for(auto &nbr:graph[i]){
                dfs(nbr,graph, ans, path);
        }

        path.pop_back();

        
        
      
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        unordered_map<int,bool> visited;
        vector<vector<int>> ans;
        vector<int> path;
        dfs(0,graph,ans,path);

        return ans;
    }
};