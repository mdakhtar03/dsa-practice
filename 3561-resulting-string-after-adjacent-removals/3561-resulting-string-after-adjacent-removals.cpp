class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char &ch:s){
            if(st.empty()){
                st.push(ch);
            }
            else if(abs(int(st.top()) -(int)ch)  == 1){
                st.pop();
            }
            else if((st.top() == 'a' && ch =='z') || (st.top() == 'z' && ch == 'a')){
                st.pop();
            }
            else{
                st.push(ch);
            }
        }

        string ans;
        while(!st.empty()){
            char ch = st.top();
            ans.push_back(ch);
            st.pop();
        }
        reverse(begin(ans), end(ans));
        return ans;
    }
};