class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size();
        long long leftSum = 0;
        long long totalSum = 0;
        int minIndex = 0;
        long long minDiff = LLONG_MAX;
        for(int i = 0 ; i < n ; i++){
            totalSum += nums[i];
        }
        for(int i = 0 ; i < n ; i++){
            leftSum += nums[i];
            long long leftAvg = leftSum/(i+1);
            long long rightSum = totalSum - leftSum;
            long long rightAvg = 0;
            if(i != n-1){
                rightAvg = rightSum/(n - i - 1);
            }
            long long diff = abs(leftAvg - rightAvg);
            if(diff < minDiff){
                minDiff = diff;
                minIndex = i;
            }
        }
        return minIndex;
    }
};