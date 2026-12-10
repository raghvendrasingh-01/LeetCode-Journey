class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> f;
        int pre  = 0, num = 0;
        for(auto i: s){
            f[i]++;
        }
        for(auto i: f){
                if(i.second % 2 == 1 ){ 
                    num = num + i.second - 1;
                    pre = 1 ;
                }
                if(i.second % 2 == 0)
                    num += i.second;
            }
        
        return num + pre;
    }
};