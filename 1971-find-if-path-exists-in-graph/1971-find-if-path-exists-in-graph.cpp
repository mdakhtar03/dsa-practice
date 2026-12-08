class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        queue<int> q;
        unordered_map<int,vector<int>> adjList;
        // unordered_map<int, int> parent;
        unordered_map<int ,bool> visited;

        for(int i=0;i<n; i++){
            visited[i]=false;
        }
        for(auto &edge:edges){
            int u = edge[0];
            int v = edge[1];
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
        q.push(source);
        visited[source] = true;
        // parent[source]=-1;

        while(!q.empty()){
            int frontNode = q.front();
            q.pop();
                if(frontNode == destination){
                    return true;
                }
                for(auto &nbr:adjList[frontNode]){
                    if(!visited[nbr]){
                        visited[nbr] = true;
                        // parent[nbr] = frontNode;
                        q.push(nbr);
                    }
                }
            
        }

       

        return false;
    }
};