class Solution {
public:
    bool solveUsingDFS(int source, unordered_map<int, vector<int>>& adjList,
                       unordered_map<int, bool>& visited, int destination) {
        if(source == destination){
            return true;
        }
        if(visited[source] == true){
            return false;
        }
        
        if(!visited[source]){
            visited[source] = true;
            for(auto &curr:adjList[source]){
               bool ans =  solveUsingDFS(curr, adjList, visited, destination);
               if(ans) return true;
            }

        }
        
    return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source,
                   int destination) {


        unordered_map<int, vector<int>> adjList;
        unordered_map<int, bool> visited;
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
        for (int i = 0; i < n; i++) {
            visited[i] = false;
        }
      
        return solveUsingDFS(source, adjList, visited, destination);
        


    }
};