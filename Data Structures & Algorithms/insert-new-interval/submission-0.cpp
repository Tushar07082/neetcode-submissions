class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        intervals.push_back(newInterval);
        sort(intervals.begin(), intervals.end());
        int n= intervals.size(), i =0;
        while(i<n){
            if(ans.empty() || ans.back()[1] < intervals[i][0]){
                ans.push_back(intervals[i]);
                i++;
            }else{
                intervals[i][0] = min(intervals[i][0], ans.back()[0]);
                intervals[i][1] = max(intervals[i][1], ans.back()[1]);
                ans.pop_back();
            }
        }
        return ans;
    }
};
