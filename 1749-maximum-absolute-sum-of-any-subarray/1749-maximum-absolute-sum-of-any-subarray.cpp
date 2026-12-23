class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int maxi = nums[0], ans = abs(maxi), mini = maxi;
        for(int i = 1; i < nums.size(); i++){
            maxi = max(nums[i], maxi + nums[i]);
            mini = min(nums[i], mini + nums[i]);
            ans  = max(ans , max(abs(maxi), abs(mini)));
        }
        return ans;
    }
};