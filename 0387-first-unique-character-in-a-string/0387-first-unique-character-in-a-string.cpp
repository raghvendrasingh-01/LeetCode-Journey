class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,pair<int,int>> f;
        int c=0;
        for(auto i:s){
            f[i].first= c++;
            f[i].second ++;
        }
        for(int i=0; i<s.size(); i++){
            if(f[s[i]].second == 1)
                return i;
        }
        return -1;
    }
};