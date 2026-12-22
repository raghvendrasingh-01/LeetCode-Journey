class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> out(nums.size(), 0), pre(nums.size(), 1),suff(nums.size(), 1);
        for(int i = 1, j = nums.size() - 2; i < nums.size(); i++, j--){
            pre[i] = pre[i - 1] * nums[i - 1];
            suff[j] = suff[j + 1] * nums[j + 1];
        }
        for(int i  = 0; i < nums.size(); i++) out[i] = pre[i] * suff[i];
        return out;
    }
};