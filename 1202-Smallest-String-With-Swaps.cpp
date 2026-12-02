class DSU {
public:
    vector<int> parent, size;

    DSU(int n) {
        parent.resize(n);
        size.resize(n, 1);

        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x) {
        if(parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if(a == b) return;

        if(size[a] < size[b])
            swap(a, b);

        parent[b] = a;
        size[a] += size[b];
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        DSU dsu(n);

        for(auto p: pairs) {
            dsu.unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> components;

        for(int i=0; i<n; i++) {
            int root =dsu.find(i);
            components[root].push_back(i);
        }

        for(auto it: components) {
            vector<int> indices = it.second;
            vector<char> chars;

            for(int i: indices) {
                chars.push_back(s[i]);
            }

            sort(chars.begin(), chars.end());

            for(int i=0; i<indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};