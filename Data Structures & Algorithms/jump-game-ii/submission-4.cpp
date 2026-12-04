class Solution {
    vector<int> dp;
public:
    int jump(vector<int>& nums) {
        int maxReach = 0;
        int ans = 0;
        int end = 0;
        for(int i=0;i<nums.size()-1;i++){
            maxReach = max(maxReach,i+nums[i]);
            if(i==end){
                if(maxReach == i) return -1;
                ans++;
                end = maxReach;
            }
        }
        return ans;
    }
};
