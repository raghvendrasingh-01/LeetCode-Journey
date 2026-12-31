class Solution {
public:
    bool isValid(string s) {
        stack<char> ch;
        unordered_map<char,char> f;
        f[')'] = '(';f[']'] = '[';f['}'] = '{';
        int i = 0;
        while(i < s.length()){
            if(s[i] == ')' || s[i] == ']' || s[i] == '}'){
                if(ch.empty() || f[s[i]] != ch.top()) return false;
                ch.pop();
            }
            else ch.push(s[i]);
            i++;

        }
        return ch.empty();
    }
};