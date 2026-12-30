class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        queue<int> q;
        unordered_map<int,bool> vis;
        int n = arr.size();

        q.push(start);
        vis[start] = true;

        while(!q.empty()){
            int front = q.front();
            q.pop();

            if(arr[front] == 0)
                return true;

            if(front-arr[front]>=0 && !vis[front-arr[front]]){
                q.push(front-arr[front]);
                vis[front-arr[front]] = true;
            }

            if(front+arr[front]<n && !vis[front+arr[front]]){
                q.push(front+arr[front]);
                vis[front+arr[front]] = true;
            }
        }

        return false;

    }
};