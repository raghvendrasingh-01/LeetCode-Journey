class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        unordered_map<int , int> f;
        for (int i = 0; i < n; i++) {
            int complement = target - numbers[i];
            if (f.find(complement) != f.end())
                return {f[complement], i + 1};
            f[numbers[i]] = i + 1;
        }
        return {};
    }
};