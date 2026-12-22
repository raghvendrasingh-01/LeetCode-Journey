class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int> f;
        f[0] = -1;
        int zero = 0, one = 0, m = 0;
        for(int i = 0; i < nums.size(); i++){
            
            if(nums[i] == 0) zero++;
            else one++;
            int diff = (zero - one);

            if(f.find(diff) != f.end()) {
                m = max(m, i - f[diff]);
            }
            else {
                f[diff] = i;
            }
        }

        return m;
    }
};