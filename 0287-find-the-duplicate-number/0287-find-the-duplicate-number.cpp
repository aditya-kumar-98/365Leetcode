class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> freq;
        for(auto i : nums){
            freq[i]++;
        }
        for(auto i : freq){
            if(i.second > 1){
                return i.first;  
            }
        }
        return -1;
    }
};