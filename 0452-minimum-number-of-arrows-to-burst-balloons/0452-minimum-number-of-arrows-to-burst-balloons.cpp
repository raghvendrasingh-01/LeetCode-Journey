class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
         int end = intervals[0][1], count = 1;
         for(int j = 1; j < intervals.size(); j++){
            if(end >= intervals[j][0]) {
                end = min(end, intervals[j][1]); 
                }
            else{
                count++;
                end = intervals[j][1];
            }
            
         }
        return count;
    }
};