class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> f(256,0);
        int high = 0, low = 0, n = s.length(), m = INT_MIN, res = 0;
        while(high < n){
            f[s[high]]++;
            int len = high - low + 1;
            m = *max_element(f.begin(), f.end());
            int diff = len - m;
            while(diff > k){
                f[s[low++]]--;
                m = *max_element(f.begin(), f.end());
                len = high - low + 1;
                diff = len - m;
            }
            res = max(res, len);
            high++;
        }
        return res;
    }
};