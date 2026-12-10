class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> f;
        int n = magazine.size();
        for(auto i: magazine){
            f[i]++;
        }
        for(auto i:ransomNote){
            if(f[i] == 0) return false;
            f[i]--;
        }
        return true;
    }
};