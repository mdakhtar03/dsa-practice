class Solution {
public:

    void solveUsingDFS(int i, int j,
                       vector<vector<int>>& land,
                       vector<vector<bool>>& vis,
                       pair<int, int>& maxIndex) {

        int m = land.size();
        int n = land[0].size();

        if (i >= m || i < 0 || j >= n || j < 0 ||
            land[i][j] == 0 || vis[i][j]) {
            return;
        }

        vis[i][j] = true;

        maxIndex.first = max(maxIndex.first, i);
        maxIndex.second = max(maxIndex.second, j);

        solveUsingDFS(i + 1, j, land, vis, maxIndex);
        solveUsingDFS(i, j + 1, land, vis, maxIndex);
        solveUsingDFS(i - 1, j, land, vis, maxIndex);
        solveUsingDFS(i, j - 1, land, vis, maxIndex);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m = land.size();
        int n = land[0].size();

        vector<vector<bool>> vis(m, vector<bool>(n, false));
        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (!vis[i][j] && land[i][j] == 1) {

                    pair<int, int> maxIndex = {-1, -1};

                    solveUsingDFS(i, j, land, vis, maxIndex);

                    ans.push_back({
                        i, j,
                        maxIndex.first,
                        maxIndex.second
                    });
                }
            }
        }

        return ans;
    }
};