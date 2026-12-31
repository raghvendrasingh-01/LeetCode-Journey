class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> ch;
        ch.push(s[0]);
        int i = 1;
        while(i < s.length()){
            if(!ch.empty() && s[i] == ch.top()){
                ch.pop();

            }
            else ch.push(s[i]);
            i++;
        }
        s = "";
        while(!ch.empty()) 
        {
            s = ch.top() + s;
            ch.pop();
        }
        return s;
    }
};