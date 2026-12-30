class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<pair<int,int>>> adjList;

        for(auto &time:times){
            int u = time[0];
            int v = time[1];
            int w = time[2];

            adjList[u].push_back({v,w});

        }
        using P = pair<int,int>;

        priority_queue<P, vector<P>, greater<P>> pq;

        pq.push({0,k});
        int visitedCount = 0;
        unordered_map<int,bool> visited;
        int minTime =0;

        while(!pq.empty()){
            auto top = pq.top();
            pq.pop();

            int currTime = top.first;
            int currNode = top.second;

            if(!visited[currNode]){
                visited[currNode] = true;
                visitedCount++;
                minTime = max(minTime, currTime);
                for(auto &adj:adjList[currNode]){
                    int nbr = adj.first;
                    int wt = adj.second;
                    if(!visited[nbr])
                        pq.push({wt+currTime,nbr});
                }
            }
            
        }
        if(n==visitedCount)
            return minTime;

        return -1;
    }
};