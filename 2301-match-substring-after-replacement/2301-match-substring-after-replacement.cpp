class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        int n1 = s.size(), n2 = sub.size();
        unordered_map<int, unordered_set<int>> mp;
        for (auto p : mappings) {
            mp[p[0]].insert(p[1]);
        }
        for (int i = 0; i < (n1 - n2 + 1); i++) {
            if (s[i] == sub[0] ||
                (mp.find(sub[0]) != mp.end() && mp[sub[0]].count(s[i]) != 0)) {
                bool isBreak = false;
                for (int j = 0; j < n2; j++) {
                    if (s[i + j] == sub[j] ||
                        (mp.find(sub[j]) != mp.end() &&
                         mp[sub[j]].count(s[i + j]) != 0)) {
                        continue;
                    } else {
                        isBreak = true;
                        break;
                    }
                }
                if (!isBreak) {
                    return true;
                }
            }
        }
        return false;
    }
};