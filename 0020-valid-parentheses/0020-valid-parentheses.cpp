class Solution {
public:
    bool isValid(string s) {
        stack<int>st;
        unordered_map<char,char> mp;
        mp['('] = ')';
        mp['{'] = '}';
        mp['['] = ']';
        for(auto i : s){
            if(i == '(' || i == '{' || i == '['){
                st.push(i);
            }else if(st.empty() or mp[st.top()] != i){
                return false;
            }else{
                st.pop();
            }
        }
        return st.empty();
    }
};