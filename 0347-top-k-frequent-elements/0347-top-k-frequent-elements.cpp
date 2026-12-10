class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> f;
        vector<int> res;
        for(auto i:nums){
            f[i]++;
        }
        int n = nums.size() + 1;
        vector<vector<int>> bucket(n);
        for(auto i : f){
            bucket[i.second].push_back(i.first);
        }
        for(int i = bucket.size() - 1; i >= 0; i--) {
            for(auto j : bucket[i]) {
                res.push_back(j);
                if(res.size() == k)
                    return res;
            }
        }
        return res;
    }
};