class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
       for(int i = 0 ; i < s.size() ; i++){
            if(isalpha(s[i])){
                ans += s[i];
            }else{
                int num = s[i] - '0';
                char result = s[i-1] + num;
                ans += result;
            }
       }
       return ans;
    }
};