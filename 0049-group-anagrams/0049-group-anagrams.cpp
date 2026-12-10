class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> f;

        for(auto i : strs) {
            string temp = i;
            sort(temp.begin(), temp.end());
            f[temp].push_back(i);
        }

        vector<vector<string>> res;

        for(auto i : f) {
            res.push_back(i.second);
        }

        return res;
    }
};