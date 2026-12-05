
class Solution {
public:
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {

        int V = adj.size();

        unordered_map<int, bool> visited;
        unordered_map<int, int> parent;

        queue<int> q;

        // Initial state
        q.push(src);
        visited[src] = true;
        parent[src] = -1;

        // BFS
        while(!q.empty()) {

            int curr = q.front();
            q.pop();

            for(auto node : adj[curr]) {

                if(!visited[node]) {

                    visited[node] = true;
                    parent[node] = curr;

                    q.push(node);
                }
            }
        }

        // Destination not reachable
        if(!visited[dest]) return -1;

        // Backtracking to calculate shortest distance
        int ans = 0;

        while(parent[dest] != -1) {

            int newParent = parent[dest];

            ans++;
            dest = newParent;
        }

        return ans;
    }
};
