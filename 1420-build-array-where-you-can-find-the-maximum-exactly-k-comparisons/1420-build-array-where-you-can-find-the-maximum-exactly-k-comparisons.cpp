class Solution {
public:
    int M=1e9+7;
    int solveUsingRec(int& n,int& m,int& k,int idx,int cost, int maxValue){
        if(idx == n){
            if(cost == k)
                return 1;

            return 0;
        }
        int result = 0;
        for(int i=1; i<=m; i++){
            if(i>maxValue){
                result += solveUsingRec(n,m,k,idx+1,cost+1,i);
            }
            else{
                result += solveUsingRec(n,m,k,idx+1,cost,maxValue);
            }
        }
        return result;
    }
    int solveUsingMem(int& n,int& m,int& k,int idx,int cost, int maxValue,vector<vector<vector<int>>>& dp){
        if (cost > k) return 0;
        if(idx == n){
            if(cost == k)
                return 1;

            return 0;
        }
        if(dp[idx][cost][maxValue+1] != -1){
            return dp[idx][cost][maxValue+1];
        }
        int result = 0;
        for(int i=1; i<=m; i++){
            if(i>maxValue){
                result = (result +solveUsingMem(n,m,k,idx+1,cost+1,i,dp))%M;
            }
            else{
                result = (result + solveUsingMem(n,m,k,idx+1,cost,maxValue,dp))%M;
            }
        }
        
        return dp[idx][cost][maxValue+1] = result;
        
    }
    int numOfArrays(int n, int m, int k) {
        vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(k+1,vector<int>(m+2,-1)));
        return solveUsingMem(n,m,k,0,0,-1,dp);
    }
};