class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        if(n < 4 ) return {};
        vector<vector<int>> v;
     sort(nums.begin(), nums.end());
        int k,l;
    for(int i = 0; i < n - 3; i++) {
        if(i > 0 && nums[i] == nums[i-1]) continue;
        for(int j = i + 1; j < n - 2; j++) {
            if(j > i + 1 && nums[j] == nums[j-1]) continue;
            int k = j + 1;
            int l = n - 1;
            while(k<l){
                long long sum = 1LL * nums[i] + nums[j] + nums[k] + nums[l];
                if(sum == target){
                    v.push_back({nums[i], nums[j], nums[k], nums[l]});
                    int a = nums[k], b = nums[l];
                        while(k < l && nums[k] == a) k++;
                        while(k < l && nums[l] == b) l--;
                    }
                else if(sum < target) k++;
                else l--;
            }
        }
    }
        return v;
    }
};