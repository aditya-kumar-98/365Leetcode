class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        for(int i = 0 ; i < n ; i++){
            int maxNum = nums[i];
            int minNum = nums[i];
            for(int j = i ; j < n ; j++){
                maxNum = max(maxNum, nums[j]);
                minNum = min(minNum, nums[j]);
                ans += maxNum - minNum;
            }
        }
        return ans;
    }
};