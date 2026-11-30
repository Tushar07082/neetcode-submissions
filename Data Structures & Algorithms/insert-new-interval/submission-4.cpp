class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        vector<vector<int>> intervalsCopy;
        int n= intervals.size(), i =0;
        while(i<n){
            if(intervals[i][0] < newInterval[0]){
                intervalsCopy.push_back(intervals[i]);
                i++;
            }else{
                intervalsCopy.push_back(newInterval);
                while(i<n){
                    intervalsCopy.push_back(intervals[i]);
                    i++;
                }
            }
        }
        i = 0;
        if(intervalsCopy.size()==n) intervalsCopy.push_back(newInterval);
        while(i <= n){
            if(ans.empty() || ans.back()[1] < intervalsCopy[i][0]){
                ans.push_back(intervalsCopy[i]);
                i++;
            }else{
                intervalsCopy[i][0] = min(intervalsCopy[i][0], ans.back()[0]);
                intervalsCopy[i][1] = max(intervalsCopy[i][1], ans.back()[1]);
                ans.pop_back();
            }
        }
        return ans;
    }
};
