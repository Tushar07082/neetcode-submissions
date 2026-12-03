/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    struct Compare {
        bool operator()(const Interval A, const Interval B){
            return A.start < B.start;
        }
    };
    int merge(vector<Interval>& intervals) {
        vector<Interval> ans;
        int count = 0;
        
        int i=0, n = intervals.size();
        while(i<n){
            if(ans.empty() || ans.back().end <= intervals[i].start){
                ans.push_back(intervals[i]);
            }else{
                count++;
                ans.back().end = min(ans.back().end, intervals[i].end);
            }
            i++;
        }
        return count;
    }
    int minMeetingRooms(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(), Compare());
        int ans = 0;
        priority_queue<int, vector<int>, greater<int>> pq;
        pq.push(INT_MAX);
        for(Interval i: intervals){
            if(i.start < pq.top()){
                ans++;
            }else{
                pq.pop();
            }
            pq.push(i.end);
        }
        return ans;
    }
};
