class Solution {
  public:
    vector<int> preGreaterEle(vector<int>& arr) {
        //  code here
        vector<int> ans;
        int n = arr.size();
        stack<int> st;
        st.push(-1);
        for(int i=0; i<n;i++){
            
            while(st.top() != -1 && st.top() <= arr[i])
                st.pop();
            
            ans.push_back(st.top());
            st.push(arr[i]);
        }
        
        return ans;
    }
};