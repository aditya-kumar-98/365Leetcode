class Solution {
public:
    string resultingString(string s) {
        if(s.size() < 2){
            return s;
        }
        int n = s.size();
        stack<char> st;
        for(int i = 0 ; i < n ; i++){
            if(st.empty()){
                st.push(s[i]);
            }else if(abs(st.top() - s[i]) == 1 or (st.top() == 'a' and s[i] == 'z') or (st.top() == 'z' and s[i] == 'a')){
                st.pop();
            }else{
                st.push(s[i]);
            }
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};