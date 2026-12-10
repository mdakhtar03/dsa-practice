class Solution {
public:
    bool isSafe(vector<vector<int>>& grid, int i, int j){
        int m=grid.size();
        int n=grid[0].size();
        if(i>=0 && i<m && j>=0 && j<n && grid[i][j] == 1){
            return true;
        }
        return false;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<pair<int,int>,int>> q;
        int dirX[4] = {1,-1,0,0};
        int dirY[4] = {0,0,1,-1};
        int time = 0;
        int m=grid.size();
        int n=grid[0].size();
        for(int i=0; i<m;i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] == 2){
                    q.push({{i,j},0});
                }
            }
        }

        while(!q.empty()){
            auto frontNode = q.front();
            q.pop();
            int frontNodeTime = frontNode.second;
            int xCor = frontNode.first.first;
            int yCor = frontNode.first.second;

            time = frontNodeTime;
            // cout<<"Time "<<time<<"  ";
            for(int i=0; i<4; i++){
                int newDx = xCor + dirX[i];
                int newDy = yCor + dirY[i];
                if(isSafe(grid, newDx, newDy)){
                    q.push({{newDx,newDy}, frontNodeTime+1});
                    grid[newDx][newDy] = 2;
                }
                
            }
        }
        for(int i=0; i<m;i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] == 1){
                    return -1;
                }
            }
        }

        return time;
    }
};