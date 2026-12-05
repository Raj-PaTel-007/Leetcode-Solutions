class Solution {
public:
    string resultingString(string s) {
        stack<char> a;
        for (char c : s) {
            if (!a.empty() && (abs(a.top()-c)==1 || abs(a.top()-c)==25))
                a.pop();
            else a.push(c);
        }
        string r;
        while (!a.empty()) {
            r += a.top();
            a.pop();
        }
        reverse(r.begin(), r.end());
        return r;
    }
};