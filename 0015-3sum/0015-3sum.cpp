class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>  v;
        sort(nums.begin(), nums.end());
        for(int j = 0 ;j < nums.size(); j++)
        {
            if(j > 0 && nums[j] == nums[j-1])
                continue;
            int target = -nums[j];
            int n = nums.size();
        int i = j + 1, k = n-1;
        while(i < k){
            if(nums[i] + nums[k] == target){
             v.push_back({nums[j],nums[i++],nums[k--]});
             while(i < k && nums[i] == nums[i-1])
                i++;
            while(i < k && nums[k] == nums[k+1])
                k--;
            }
            else if(nums[i] + nums[k] < target)
            i++;
            else
            k--;
        }
        }
        return v;
    }
};