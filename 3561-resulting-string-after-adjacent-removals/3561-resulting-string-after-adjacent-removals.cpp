class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        stack<char> st;
        st.push(s[0]);
        for(int i=1; i<n; i++){
            if( !st.empty() && ( (st.top() == 'a' && s[i] == 'z') || (st.top() == 'z' && s[i] == 'a') || (st.top() == s[i] + 1) || (st.top() == s[i] - 1))){
                st.pop();
            }
            else st.push(s[i]);
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};