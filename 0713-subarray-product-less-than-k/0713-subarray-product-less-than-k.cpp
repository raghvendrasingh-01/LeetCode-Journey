class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k == 0) return 0;
        int high = 0, low = 0, size = 0,pro = 1;


        while(high < nums.size()){
            pro *= nums[high];
            while(pro >= k && low <= high){
                pro /= nums[low++];
            }
            size += high - low + 1;
            high++;
        }
        return size;
    } 
};