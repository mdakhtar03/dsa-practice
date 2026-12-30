class Solution {
public:
    bool solveUsingRec(vector<int>& arr, int i,
        vector<bool>& visited){
        //BaseCase
        int n = arr.size();
        if(i>=n || i<0){
            return false;
        }

        if(visited[i] == true)
            return false;
        

        visited[i] = true;

        if(i<n && i>=0 && arr[i] == 0)
            return true;

        //MoveForward
        bool moveForward=false;
        bool moveBackward=false;
        if(arr[i]+i<arr.size())
            moveForward = solveUsingRec(arr, i+arr[i],visited);
        
        if(i-arr[i]>=0)
            moveBackward = solveUsingRec(arr,i-arr[i], visited);
        
        return (moveBackward || moveForward);
    }
    bool canReach(vector<int>& arr, int start) {
        vector<bool> visited(arr.size(), false);
        return solveUsingRec(arr,start, visited);
    }
};