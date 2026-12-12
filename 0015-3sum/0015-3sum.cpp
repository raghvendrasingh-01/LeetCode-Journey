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
            unordered_map<int,int> f;
        for(int i = j + 1; i < nums.size(); i++) {
            int n = target - nums[i];
            if(f.find(n) != f.end()) {
                v.push_back({nums[j],n, nums[i]});
                while(i + 1 < nums.size() && nums[i] == nums[i+1])
                        i++;
            }

            f[nums[i]] = i;
        }
        }
        return v;
    }
};