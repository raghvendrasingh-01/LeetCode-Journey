
class Solution {
public:
    string removeDuplicates(string s, int k) {
        if(s.empty()) return s;

        stack<pair<char,int>> ch;

        for(int i = 0; i < s.length(); i++) {

            if(!ch.empty() && s[i] == ch.top().first) {
                ch.top().second++;

                if(ch.top().second == k)
                    ch.pop();
            }
            else {
                ch.push({s[i], 1});
            }
        }

        s = "";

        while(!ch.empty()) {
            s = string(ch.top().second, ch.top().first) + s;
            ch.pop();
        }

        return s;
    }
};
