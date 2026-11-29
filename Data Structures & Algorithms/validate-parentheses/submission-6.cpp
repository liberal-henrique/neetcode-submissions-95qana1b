class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> uMap = {{'{', '}'},{'[',']'},{'(', ')'}};
        stack<char> orderPresented;
        for(int i = 0; i < s.size(); i++) {
            if (uMap.contains(s[i]))
                orderPresented.push(s[i]);
            else {
                if(orderPresented.empty() || s[i] != uMap.at(orderPresented.top())) {
                    return false;    
                }
                orderPresented.pop();
            }
        }
        if (!orderPresented.empty())
            return false;
        return true;
    }
};
