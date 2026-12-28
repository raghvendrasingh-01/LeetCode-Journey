class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> f;
         int i = 0, j = 1, end = intervals[0][1];
         while(j < intervals.size()){
            if(end >= intervals[j][0]) {
                end = max(end, intervals[j][1]);
                j++;
                }
            else{
                f.push_back({intervals[i][0] , max(end, intervals[j - 1][1])});
                i = j;
                end = intervals[i][1];
                j++;
            }
            
         }
        f.push_back({intervals[i][0] , max(end, intervals[j - 1][1])});
        return f;
    }
};