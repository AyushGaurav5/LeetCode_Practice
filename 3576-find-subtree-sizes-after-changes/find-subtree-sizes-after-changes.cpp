class Solution {
private:
    // DFS 1: Find the closest matching ancestor for each node
    void dfs1(int u, const vector<vector<int>>& adj, const string& s,
              vector<int>& last_seen, vector<int>& new_parent) {
        int c = s[u] - 'a';
        int prev = last_seen[c];

        if (prev != -1) {
            new_parent[u] = prev;
        }

        last_seen[c] = u;
        for (int v : adj[u]) {
            dfs1(v, adj, s, last_seen, new_parent);
        }
        last_seen[c] = prev; // Backtrack
    }

    // DFS 2: Compute subtree sizes on the new tree
    int dfs2(int u, const vector<vector<int>>& new_adj, vector<int>& ans) {
        int sz = 1;
        for (int v : new_adj[u]) {
            sz += dfs2(v, new_adj, ans);
        }
        return ans[u] = sz;
    }
public:
    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int n = parent.size();
        vector<vector<int>> adj(n);
        for (int i = 1; i < n; ++i) {
            adj[parent[i]].push_back(i);
        }

        vector<int> new_parent = parent;
        vector<int> last_seen(26, -1);

        dfs1(0, adj, s, last_seen, new_parent);

        // Build the new tree from new_parent
        vector<vector<int>> new_adj(n);
        for (int i = 1; i < n; ++i) {
            new_adj[new_parent[i]].push_back(i);
        }

        vector<int> ans(n, 0);
        dfs2(0, new_adj, ans);

        return ans;
    }
};