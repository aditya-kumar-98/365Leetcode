class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> freq;
        for(auto i : bulbs){
            freq[i]++;
        }
        vector<int> ans;

        for(auto i : freq){
            if(i.second % 2 != 0){
                ans.push_back(i.first);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};