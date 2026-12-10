class Solution {
public:
    int dirX[4] = {-1,1,0,0};
    int dirY[4] = {0,0, 1, -1};
    bool isSafe(vector<vector<int>>& image, int& x, int& y,vector<vector<bool>> &vis, int& val){
        int m = image.size();
        int n = image[0].size();
        if(x>=0 && x<m && y>=0 && y<n && !vis[x][y] && image[x][y] == val){
            return true;
        }
        return false;
    }
    void dfs(vector<vector<int>>& image, int sr, int sc, int color,vector<vector<bool>> &vis, int& value){
        
        if(isSafe(image,sr,sc,vis,value)){
                image[sr][sc] = color;
                vis[sr][sc] = true;
                for(int i=0; i<4; i++){
                    int newDirX = dirX[i] + sr;
                    int newDirY = dirY[i] + sc;
                    dfs(image, newDirX,newDirY,color,vis, value);
                }
            
    }
        
        
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        if(image[sr][sc] == color) return image;

        int m = image.size();
        int n = image[0].size();
        int value = image[sr][sc];
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        dfs(image,sr,sc,color, vis, value);
        return image;
    }
};