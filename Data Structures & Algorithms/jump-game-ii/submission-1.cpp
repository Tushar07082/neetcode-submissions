class Solution {
    vector<int> dp;
public:
    int findAns(vector<int> &nums, int i){
        if(i>=nums.size()-1) return 0;
        if(dp[i] != -1) return dp[i];
        int ans = 10001;
        for(int j=1;j<=nums[i];j++){
            ans = min(ans, findAns(nums, i+j));
        }
        return dp[i] = ans+1;
    }
    int jump(vector<int>& nums) {
        dp.assign(nums.size(), -1);
        return findAns(nums, 0);
    }
};
