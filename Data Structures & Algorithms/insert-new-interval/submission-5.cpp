class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        int n= intervals.size(), i =0;
        while(i<n){

            if(intervals[i][0] > newInterval[0]){
                vector<int> temp = newInterval;
                newInterval = intervals[i];
                intervals[i] = temp;
            }

            if(ans.empty() || ans.back()[1] < intervals[i][0]){
                ans.push_back(intervals[i]);
            }else{
                ans.back()[1] = max(ans.back()[1], intervals[i][1]); 
            }
            i++;
        }
        if(ans.empty() || ans.back()[1] < newInterval[0]){
            ans.push_back(newInterval);
        }else{
            ans.back()[1] = max(ans.back()[1], newInterval[1]); 
        }
        
        return ans;
    }
};
