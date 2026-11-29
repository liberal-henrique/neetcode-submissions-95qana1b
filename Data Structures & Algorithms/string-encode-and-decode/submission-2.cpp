class Solution {
public:
    // A -> B
    // Z -> A
    // Space -> _
    string encode(vector<string>& strs) {
        string result;
        int n;
        int size = strs.size();
        for(int i = 0; i < size; i++) {
            for(char c: strs[i]) {
                n = c + 1; 
                result += (n);
            }
            if(i < size)
                result += 6;
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;
        string temp = "";
        int n;
        for(char c: s) {
            if(c == 6) {
                result.push_back(temp);
                temp.clear();
            } else {
                n = c - 1;
                temp += n;
            }
        }
        return result;
    }
};
