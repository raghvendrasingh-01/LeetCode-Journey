class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int best = nums[0], ans = best;
        for(int i = 1; i < nums.size(); i++){
            best = max(best + nums[i], nums[i]);
            ans  = max(ans , best);
        }
        return ans;
    }
};