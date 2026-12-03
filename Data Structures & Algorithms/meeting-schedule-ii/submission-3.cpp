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
