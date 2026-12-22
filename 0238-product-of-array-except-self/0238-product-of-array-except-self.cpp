class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> out(n,1);
        int  pre = 1, suff = 1;
        for(int i = 0, j = n - 1; i < n; i++, j--){
            out[i] *= pre ;
            pre *= nums[i];
            out[j] *= suff;
            suff *= nums[j];
            
        }
        return out;
    }
};