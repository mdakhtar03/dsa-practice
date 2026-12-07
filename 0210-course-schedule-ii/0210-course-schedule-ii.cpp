class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,list<int>> adjList;
        unordered_map<int,int> indegrees;
        queue<int> q;
        vector<int> ans;

        for(int i=0; i<numCourses;i++){
            indegrees[i]=0;
        }


        for(auto &prerequisite:prerequisites){
            int u = prerequisite[0];
            int v = prerequisite[1];
            adjList[v].push_back(u);
            indegrees[u]++;
        }


        for(int i=0; i<numCourses;i++){
            if(indegrees[i]==0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int front = q.front();
            ans.push_back(front);
            q.pop();

            for(auto &nbr:adjList[front]){
                indegrees[nbr]--;
                if(indegrees[nbr] == 0){
                    q.push(nbr);
                }
            }

        }
        if(ans.size() == numCourses){
            // reverse(ans.begin(),ans.end());
            return ans;
        }
        return {};
    }
};