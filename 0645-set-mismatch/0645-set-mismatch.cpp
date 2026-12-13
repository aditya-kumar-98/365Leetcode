class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        vector<int> freq(n + 1, 0);

        for(int x : nums){
            freq[x]++;
        }
        int r = 0;
        int m = 0;
        for(int i = 1 ; i <= n ; i++){
            if(freq[i] == 0){
                m = i;
            }else if(freq[i] == 2){
                r = i;
            }
        }
        return {r,m};
    }
};