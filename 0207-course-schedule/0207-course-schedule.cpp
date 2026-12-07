class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, list<int>> adjList;
        unordered_map<int,int> indgrees;
        int count = 0;
        queue<int> q;
        for(int i = 0; i < numCourses; i++){
            indgrees[i] = 0;
        }
        for(auto i:prerequisites){
            int u = i[0];
            int v = i[1];
            adjList[v].push_back(u);
        }
        //Indegree
        for(auto &adj:adjList){
            for(auto &node:adj.second){
                indgrees[node]++;
            }

        }

        for(auto &nodes:indgrees){
            int node = nodes.first;
            int indgree = nodes.second;
            if(indgree == 0){
                q.push(node);
                
            }
        }

        while(!q.empty()){
            int frontNode = q.front();
            count++;
            q.pop();

            for(auto &node:adjList[frontNode]){
                indgrees[node]--;
                if(indgrees[node]==0){
                    q.push(node);
                    
                }
            }
        }
    
    return count == numCourses;
    }
};