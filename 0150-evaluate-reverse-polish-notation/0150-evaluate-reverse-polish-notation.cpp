class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        for(auto i : tokens){
            if(i != "+" && i != "-" && i != "*" && i != "/"){
                s.push(stoi(i));
                continue;
            }
            else if(i[0] == '+'){
                int a = s.top();s.pop();
                int b = s.top();s.pop();
                s.push(a + b);
            }
            else if(i[0] == '*'){
                int a = s.top();s.pop();
                int b = s.top();s.pop();
                s.push(a * b);
            }
            else if(i[0] == '/'){
                int a = s.top();s.pop();
                int b = s.top();s.pop();
                s.push(b / a);
            }
            else {
                int a = s.top();s.pop();
                int b = s.top();s.pop();
                s.push(b - a);
            }
        }
        return s.top();
    }
};