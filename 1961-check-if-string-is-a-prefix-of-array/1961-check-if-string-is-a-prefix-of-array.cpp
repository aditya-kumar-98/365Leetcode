class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int j = 0;
        int k = 0;

        while(i < s.size() && j < words.size()){
            if(s[i] == words[j][k]){
                i++;
                k++;
            }else{
                return false;
            }
            if(k == words[j].size()){
                j++;
                k = 0;
            }
        }
        return i == s.size() && k == 0;
    }
};