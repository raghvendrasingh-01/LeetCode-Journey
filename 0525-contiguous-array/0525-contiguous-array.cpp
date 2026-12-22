class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int> f;
        f[0] = -1;
        int sum = 0, m = 0;
        for(int i = 0; i < nums.size(); i++){
            
            if(nums[i] == 0) sum++;
            else sum--;

            if(f.find(sum) != f.end()) {
                m = max(m, i - f[sum]);
            }
            else {
                f[sum] = i;
            }
        }

        return m;
    }
};