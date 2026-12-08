class Solution {
public:
    void solveUsingDFS(int i,vector<vector<int>>& isConnected,unordered_map<int,bool>& visited ){

        visited[i]=true;

        for(int j=0; j<isConnected.size(); j++){

            if(i != j && isConnected[i][j]==1){
                if(!visited[j]){
                    solveUsingDFS(j,isConnected,visited);
                }
            }
        }


    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        unordered_map<int,bool> visited;
        int n = isConnected.size();
        int count=0;
        for(int i=0; i<n;i++){
            visited[i] = false;
        }

        for(int i=0; i<n; i++){
            if(!visited[i]){
                solveUsingDFS(i,isConnected,visited);
                count++;
            }  
        }

        return count;
    }
};