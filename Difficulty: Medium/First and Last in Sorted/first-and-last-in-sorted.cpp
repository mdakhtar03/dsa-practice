class Solution {
  public:
    int firstOccurance(vector<int>& arr, int& x){
        int s = 0;
        int e = arr.size()-1;
        int mid = s + (e-s)/2;
        int ans = -1;
        while(s<=e){
            if(arr[mid] == x){
                ans = mid;
                e = mid-1;
            }
            else if(arr[mid] < x){
                s = mid+1;
            }
            else{
                e = mid -1;
            }
            mid = s + (e-s)/2;
        }
        return ans;
    }
    int lastOccurance(vector<int>& arr, int& x){
        int s = 0;
        int e = arr.size()-1;
        int mid = s + (e-s)/2;
        int ans = -1;
        while(s<=e){
            if(arr[mid] == x){
                ans = mid;
                s = mid+1;
            }
            else if(arr[mid] < x){
                s = mid+1;
            }
            else{
                e = mid -1;
            }
            mid = s + (e-s)/2;
        }
        return ans;
    }
    vector<int> find(vector<int>& arr, int x) {
        // code here
        vector<int> ans ;
        int FO = firstOccurance(arr,x);
        ans.push_back(FO);
        int LO = lastOccurance(arr,x);
        ans.push_back(LO);
        return ans;
    }
};