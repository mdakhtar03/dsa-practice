class Solution {
public:
    bool isCycle(vector<vector<int>>& adj) {

        int nodes = adj.size();

        vector<bool> visited(nodes, false);
        vector<int> parent(nodes, -1);

        queue<int> q;

        for(int i = 0; i < nodes; i++) {

            if(!visited[i]) {

                q.push(i);
                visited[i] = true;
                parent[i] = -1;

                while(!q.empty()) {

                    int front = q.front();
                    q.pop();

                    for(auto &nbr : adj[front]) {

                        if(!visited[nbr]) {

                            q.push(nbr);
                            visited[nbr] = true;
                            parent[nbr] = front;

                        }
                        else if(nbr != parent[front] && visited[nbr]) {

                            return true;
                        }
                    }
                }
            }
        }

        return false;
    }
};