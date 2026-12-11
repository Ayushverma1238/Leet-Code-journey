class Solution {
public:
    int findPermutationDifference(string s, string t) {
        vector<int> ind(26, -1);
        for(int i = 0; i< s.size(); i++){
            ind[s[i]-'a']= i;
        }
        int ans = 0;
        for(int i = 0; i< s.size(); i++){
            int idx = ind[t[i]-'a'];
            ans += abs(idx - i);
        }
        return ans;
        
    }
};