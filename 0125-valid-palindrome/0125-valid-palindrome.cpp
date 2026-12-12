class Solution {
public:
    bool isPalindrome(string s) {
        int k = 0;
        for(auto i : s)
            if(isalpha(i) || isdigit(i)) s[k++] = tolower(i);
        int i = 0;k--;
        while(i<k){
            if(s[i] != s[k]) {
                return false;
            }
            i++;k--;
        }
        return true;
    }
};