class Solution {
public:
    int atMost(vector<int>& nums, int k){
        int high = 0, low = 0, count = 0;

        while(high < nums.size()){
            if(nums[high] % 2 == 1) k--; 
            while(k < 0){
                if(nums[low++] % 2 == 1) k++;
            }
            count += high - low + 1;
            high++;
        }
        return count;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};