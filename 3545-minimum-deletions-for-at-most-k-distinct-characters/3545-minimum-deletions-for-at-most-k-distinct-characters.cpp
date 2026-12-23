class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26);

        for(auto i : s){
            freq[i - 'a']++;
        }
        sort(freq.begin(), freq.end());
        int ans = 0;
        int cnt = 0;
        for(auto i : freq){
            if(i > 0){
                cnt++;
            }
        }
        int remove = cnt - k;
        for(int i = 0 ; i < 26 ; i++){
            if(remove > 0 && freq[i] > 0){
                ans += freq[i];
                remove--;
            }
        }
        return ans;
    }
};