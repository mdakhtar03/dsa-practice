class Solution {
  public:
    vector<int> nextLargerElement(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        st.push(-1);
        vector<int> ans;
        for(int i=n-1; i>=0; i--){
            while(st.top() != -1 && st.top()<=arr[i]){
                st.pop();
            }
            ans.push_back(st.top());
            st.push(arr[i]);
        }
        
        reverse(ans.begin(), ans.end());
        return ans;
    }
};