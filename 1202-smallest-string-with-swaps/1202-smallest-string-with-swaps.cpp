class DSU {
    public:
    vector<int> parent, rank;

    DSU(int n) : parent(n), rank(n, 0) {
        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x){
        if(parent[x] != x){
            parent[x] = find(parent[x]);

        }
        return parent[x];
    }
    void unite(int x, int y){
        int rx = find(x), ry = find(y);
        if(rx == ry){
            return;
        }
        if(rank[rx] < rank[ry]) swap(rx, ry);
        parent[ry] = rx;
        if(rank[rx] == rank[ry]) rank[rx]++;
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU dsu(n);
        for(auto & p : pairs){
            dsu.unite(p[0], p[1]);
        }
        unordered_map<int,vector<int>> components;
        for(int i = 0; i < n; i++){
            components[dsu.find(i)].push_back(i);
        }
        for(auto & [root, idx] : components){
            string chars;
            chars.reserve(idx.size());
            for(int i : idx){
                chars.push_back(s[i]);
            }
            sort(chars.begin(), chars.end());
            for(int i = 0; i < idx.size(); i++){
                s[idx[i]] = chars[i];
            }
        }
        return s;
    }
};