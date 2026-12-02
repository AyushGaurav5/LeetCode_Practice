class DisjointSet {
public:
    vector<int> parent, size;

    DisjointSet(int n) {
        parent.resize(n);
        size.assign(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int findUPar(int node) {
        if (node == parent[node])
            return node;

        return parent[node] = findUPar(parent[node]);
    }

    void unionBySize(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);

        if (ulp_u == ulp_v) return;

        if (size[ulp_u] < size[ulp_v]) {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        DisjointSet ds(n);

        // Step 1: Connect indices
        for (auto &it : pairs) {
            ds.unionBySize(it[0], it[1]);
        }

        // Step 2: Group characters by component
        unordered_map<int, vector<char>> mp;

        for (int i = 0; i < n; i++) {
            int root = ds.findUPar(i);
            mp[root].push_back(s[i]);
        }

        // Step 3: Sort characters in descending order
        for (auto &it : mp) {
            sort(it.second.begin(), it.second.end(),
                 greater<char>());
        }

        // Step 4: Construct lexicographically smallest string
        for (int i = 0; i < n; i++) {
            int root = ds.findUPar(i);

            s[i] = mp[root].back();
            mp[root].pop_back();
        }

        return s;
    }
};