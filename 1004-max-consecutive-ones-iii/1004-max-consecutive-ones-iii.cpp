class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int high = 0 , low = 0, m = 0;
        vector<int> f(2,0);
        while(high < nums.size()){
            f[nums[high]]++;
            while(f[0] > k){
                f[nums[low]]--;
                low++;
            }
            m = max(m,high - low + 1);
            high++;
        }
        return m;
    }
};