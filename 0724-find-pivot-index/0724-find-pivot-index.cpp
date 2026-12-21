class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum = 0;
        for(auto i : nums) sum += i;
        int n = nums.size(), i;
        vector<int> prefix(n,0);
        
        for(i = 1 ; i < n; i++){
            prefix[i] = prefix[i-1] + nums[i-1];
            if(prefix[i - 1] == (sum - prefix[i - 1] - nums[i - 1])) return i - 1 ;
        }
        if(prefix[i - 1] == (sum - prefix[i - 1] - nums[i - 1])) return i - 1 ;
    return -1;

    }
};