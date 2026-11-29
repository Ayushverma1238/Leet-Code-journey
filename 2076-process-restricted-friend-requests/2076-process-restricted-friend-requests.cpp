class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        auto find = [&](int i){
            while(parent[i] != i) i = parent[i] = parent[parent[i]];
            return i;
        };
        vector<bitset<1000>> friends(n), banned(n);
        for(int i = 0;i < n; i++) friends[i].set(i);
        for(auto res : restrictions){
            int x = res[0], y= res[1];
            banned[x].set(y);
            banned[y].set(x);
        }
        vector<bool> res;
        for(auto & req : requests){
            int u = find(req[0]), v = find(req[1]);
            bool ok = (friends[u] & banned[v]).none();
            if(ok){
                parent[v] = u;
                friends[u] |= friends[v];
                banned[u] |= banned[v];
            }
            res.push_back(ok);
        }
        return res;
    }
};