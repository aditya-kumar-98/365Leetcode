class Solution {
public:
    int minMoves(vector<int>& nums) {
        int minElement = *min_element(nums.begin(), nums.end());
        int ans = 0;
        for(auto i : nums){
            ans += abs(i - minElement);
        }
        return ans;
    }
};