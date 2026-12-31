class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int,int> indegree;

        for(auto &edge:edges){
            int u = edge[0];
            int v = edge[1];
            indegree[u]++;
            indegree[v]++;
        }
        int ans = -1;
        for(const auto& it:indegree){
            if(it.second == n){
               ans = it.first;
            }
        }
        return ans;
    }
};