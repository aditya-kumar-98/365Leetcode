class Solution {
public:
    int nthUglyNumber(int n) {
        set<long long> ans;
        long long num = 1;
        ans.insert(num);
        for(int i = 0 ; i < n ; i++){
            num = *ans.begin();
            ans.erase(ans.begin());
            ans.insert(num*2);
            ans.insert(num*3);
            ans.insert(num*5);
        }
        return num;
    }
};