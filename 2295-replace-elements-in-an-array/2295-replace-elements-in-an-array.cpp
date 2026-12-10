class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // for(auto &i : operations){
        //     auto it = find(nums.begin(), nums.end(), i[0]);

        //     if(it != nums.end()){
        //         *it = i[1];
        //     }
        // }
        // return nums;

        unordered_map<int,int> mp;
        int n = nums.size();
        for(int i = 0 ; i < n ; i++){
            mp[nums[i]] = i;
        }
        for(auto it : operations){
            auto index = mp.find(it[0]);
            int idx = index->second;
            nums[idx] = it[1];
            mp.erase(it[0]);
            mp[it[1]] = idx;
        }
        return nums;
    }
};