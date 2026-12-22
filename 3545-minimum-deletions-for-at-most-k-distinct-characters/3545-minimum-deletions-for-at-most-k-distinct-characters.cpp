class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        int dis = 0;
        for(auto c: s){
            if(freq[c-'a'] == 0)
                dis++;
            freq[c-'a']++;

        }
        
        if(dis <= k) return 0;
        
        sort(freq.begin(), freq.end());
        int ans = 0;
        for(int i = 0; i < 26; i++){
            if(freq[i] > 0){
                ans+= freq[i];
                dis--;
                if(dis == k)
                    break;
            }
        }
        return ans;
    }
};