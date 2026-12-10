class Solution {
public:
    bool isSafe(int newDirX, int newDirY, map<pair<int,int>, bool>& visited,vector<vector<char>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        if(newDirX >=0 && newDirX<m && newDirY>=0 && newDirY < n && !visited[{newDirX,newDirY}] && grid[newDirX][newDirY] == '1'){
            return 1;
        }

        return 0;
    }
    void bfs(int i, int j, vector<vector<char>>& grid, map<pair<int,int>, bool>& visited ){
        queue<pair<int,int>> q;
        q.push({i,j});
        visited[{i,j}] = true;
        
        while(!q.empty()){
            auto front = q.front();
            int x = front.first;
            int y = front.second;
            q.pop();

            int dirX[] = {-1, 1,0,0};
            int dirY[] = {0,0,-1,1};
            for(int i=0; i<4;i++){
                int newDirX = x + dirX[i];
                int newDirY = y + dirY[i]; 
                if(isSafe(newDirX,newDirY,visited,grid)){
                    q.push({newDirX,newDirY});
                    visited[{newDirX,newDirY}] = true;
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        map<pair<int,int>, bool> visited;
        int m=grid.size();
        int n=grid[0].size();
        int island=0;

        for(int i=0; i<m;i++){
            for(int j=0; j<n;j++){
                if(!visited[{i,j}] && grid[i][j]=='1'){
                    bfs(i,j,grid,visited);
                    island++;
                }
            }
        }

        return island;
        
    }
};