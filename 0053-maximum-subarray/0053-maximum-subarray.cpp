class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curMax = nums[0];
        int subMax = nums[0];

        for(int i = 1 ; i < nums.size() ; i++){
            curMax = max(nums[i], nums[i]+curMax);
            subMax = max(subMax, curMax);
        }
        return subMax;
    }
};