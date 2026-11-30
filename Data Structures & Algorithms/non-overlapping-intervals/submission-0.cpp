class Solution {
public:
vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;
        sort(intervals.begin(), intervals.end());
        int i=0, n = intervals.size();
        while(i<n){
            if(ans.empty() || ans.back()[1] <= intervals[i][0]){
                ans.push_back(intervals[i]);
            }else{
                ans.back()[1] = min(ans.back()[1], intervals[i][1]);
            }
            i++;
        }
        return ans;
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        return intervals.size()-merge(intervals).size();
    }
};
