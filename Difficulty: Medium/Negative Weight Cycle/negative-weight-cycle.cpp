class Solution {
  public:
    bool isNegativeWeightCycle(int V, vector<vector<int>> &edges) {
      // code here
      vector<int> dist(V, INT_MAX);
      dist[0] = 0;
      for (int i = 0; i < V - 1; i++) {

        for (auto &edge : edges) {
          int u = edge[0];
          int v = edge[1];
          int wt = edge[2];

          if (dist[u] != INT_MAX && dist[u] + wt < dist[v]) {
            dist[v] = dist[u] + wt;
          }
        }
      }

      bool isCyclePresent = false;

      for (auto &edge : edges) {
        int u = edge[0];
        int v = edge[1];
        int wt = edge[2];

        if (dist[u] != INT_MAX && dist[u] + wt < dist[v]) {
          dist[v] = dist[u] + wt;
          isCyclePresent = true;
          break;
        }
      }

      return isCyclePresent;
    }
};