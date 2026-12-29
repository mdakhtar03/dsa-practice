class Solution {
public:
    int solve(int mask, int n, vector<int>& score, 
        unordered_map<int,vector<int>>& adjList,  
        unordered_map<int,int>& indegree){
            if(mask == (pow(2,n)-1))
                return 0;
            
            int pos = __builtin_popcount(mask)+1;
            int maxProfit = 0;

            for(int i=0; i<n; i++){
                if(mask & (1<<i))
                    continue;
                
                if(indegree[i] != 0)
                    continue;
                
                for(auto &nbr:adjList[i]){
                    indegree[nbr]--;
                }
                maxProfit = max(maxProfit,score[i]*pos + solve(mask|(1<<i),n,score,adjList,indegree));
                for(auto &nbr:adjList[i]){
                    indegree[nbr]--;
                }
            }

            return maxProfit;
        }
        int solveUsingMem(int mask, int n, vector<int>& score, 
        unordered_map<int,vector<int>>& adjList,  
        unordered_map<int,int>& indegree,vector<int>& dp){
             int fullMask = (1 << n) - 1;

            if (mask == fullMask)
                return 0;
            
            if(dp[mask] != -1)
                return dp[mask];

            int pos = __builtin_popcount(mask)+1;
            int maxProfit = 0;

            for(int i=0; i<n; i++){
                if(mask & (1<<i))
                    continue;
                
                if(indegree[i] != 0)
                    continue;
                
                for(auto &nbr:adjList[i]){
                    indegree[nbr]--;
                }
                maxProfit = max(maxProfit,score[i]*pos + solveUsingMem(mask|(1<<i),n,score,adjList,indegree,dp));
                for(auto &nbr:adjList[i]){
                    indegree[nbr]++;
                }
            }

            return dp[mask] = maxProfit;
        }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        unordered_map<int,int> indegree;
        vector<int> dp(1<<n,-1);
        vector<int> topoOrder;
        unordered_map<int,vector<int>> adjList;
        for(int i=0; i<n;i++){
            indegree[i]=0;
        }

        for(auto &edge:edges){
            int u = edge[0];
            int v = edge[1];
            adjList[u].push_back(v);
            indegree[v]++;
        }

        return solveUsingMem(0,n,score,adjList,indegree,dp);
    }
};