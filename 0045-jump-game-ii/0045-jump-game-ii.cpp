class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        int maxReach = 0;
        int currentReach = 0;

        if(n <= 1){
            return 0;
        }
        if(nums[0] == 0){
            return -1;
        }
        int i = 0;
        while(i < n - 1){
            maxReach = max(maxReach, i + nums[i]);
            if(i == currentReach){
                if(maxReach <= currentReach){
                    return -1;
                }
                cnt++;
                currentReach = maxReach;
            }
            i++;
        }
        return cnt;
    }
};