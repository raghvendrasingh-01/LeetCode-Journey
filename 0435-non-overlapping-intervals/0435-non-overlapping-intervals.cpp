class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        if(n == 1) return 0;
        sort(intervals.begin(), intervals.end(),
            [](vector<int>& a, vector<int>& b) {
                return a[1] < b[1];
            }); // Lambda Function
         int i = 0, j = 0, end = intervals[0][1], count = 0;
         while(++j < intervals.size()){
            if(end > intervals[j][0]) count++;
            else end = intervals[j][1];
         }
        return count;
    }
};