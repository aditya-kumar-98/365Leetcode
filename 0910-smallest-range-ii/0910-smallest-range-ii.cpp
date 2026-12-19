class Solution {
public:
    int smallestRangeII(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int ans = nums[n-1] - nums[0];
        
        for(int i = 1 ; i < n ; i++){
            // if(nums[i] - k < 0){
            //     continue;
            // }
            int minh = min(nums[0]+k, nums[i]-k);
            int maxh = max(nums[n-1]-k, nums[i-1]+k);
            ans = min(ans, maxh - minh);
        }
        return ans;
    }
};