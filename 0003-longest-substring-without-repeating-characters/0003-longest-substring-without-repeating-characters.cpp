class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        unordered_map<char,int> f;
        int high = 0, low = 0, m = 0,flag = 0;
        while(high < n){
            if(f[s[high]]++ != 0){
               
                while(f[s[high]] != 1){
                    f[s[low++]]--;
                }
                flag = 1;
            }
             m = max(m, high - low + 1);
        high++;
        }
        return m;//flag == 1 ? m : n;
    }
};