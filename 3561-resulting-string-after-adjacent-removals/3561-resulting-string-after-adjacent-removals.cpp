class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        // ans += s[0];
        for (int i = 0; i < s.size(); i++) {
            // char val = ans.back() ? ans.back() :  ' ';
            int n = ans.size();
            if (n > 0 &&
                (abs(ans[n - 1] - s[i]) == 1 || abs(ans[n - 1] - s[i]) == 25)) {
                ans.pop_back();
            } else
                ans += s[i];
        }
        return ans;
    }
};