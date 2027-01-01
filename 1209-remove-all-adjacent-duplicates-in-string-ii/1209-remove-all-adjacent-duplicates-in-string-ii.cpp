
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
            int count = ch.top().second;
            char c = ch.top().first;
            while(count--) s += c;
             ch.pop();
        }

        reverse(s.begin(), s.end());

        return s;
    }
};
