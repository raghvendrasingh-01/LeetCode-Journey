class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> f;
        for(int i = 0; i < nums.size(); i++) {
            int n = target - nums[i];
            if(f.find(n) != f.end()) {
                return {f[n], i};
            }

            f[nums[i]] = i;
        }

        return {};
    }
};